#define _GNU_SOURCE 1
#define _DARWIN_C_SOURCE 1
#define _POSIX_C_SOURCE 200809L

#include <stdio.h>
#include <stdint.h>
#include <stdbool.h>
#include <string.h>
#include <stdlib.h>
#include <time.h>
#include <stdarg.h>
#include <math.h>
#include "runtime/nl_string.h"
#ifdef __wasm__
#  include "runtime/refcount_gc.h"
#  define gc_alloc_string(len)   nl_rc_str_new(NULL, (len))
#  define gc_retain(p)           nl_rc_retain(p)
#  define gc_release(p)          nl_rc_release(p)
#else
#  include "runtime/gc.h"
#endif
#include "runtime/dyn_array.h"
#include "runtime/native_array_abi.h"
#ifndef __wasm__
#  include "nanolang.h"
#endif

/* Headers from imported modules (sorted by priority) */
#include "fs.h"  /* priority: 0 */
#include "process.h"  /* priority: 0 */

/* nanolang runtime */
#include "runtime/list_int.h"
#include "runtime/list_string.h"
#include "runtime/list_token.h"
#include "runtime/list_bool.h"
#include "runtime/token_helpers.h"
#include <sys/stat.h>
#include <sys/types.h>
#include <dirent.h>
#include <unistd.h>
#include <libgen.h>
#include <sys/wait.h>
#include <spawn.h>
#include <fcntl.h>
/* fs.h forward declarations */
DynArray* fs_walkdir(const char* root);
const char* path_normalize(const char* path);
const char* path_join(const char* a, const char* b);
const char* path_basename(const char* path);
const char* path_dirname(const char* path);
int64_t  fs_mkdir_p(const char* path);
const char* path_relpath(const char* target, const char* base);
const char* file_read(const char* path);
int64_t  file_write(const char* path, const char* content);
int64_t  file_append(const char* path, const char* content);
bool     file_exists(const char* path);
int64_t  file_delete(const char* path);
int64_t  file_copy(const char* src, const char* dst);
int64_t  dir_copy(const char* src, const char* dst);
int64_t  nl_os_process_spawn(const char* command);
int64_t  nl_os_process_is_running(int64_t pid);
int64_t  nl_os_process_wait(int64_t pid);
DynArray* nl_os_process_spawn_with_pipes(const char* command);
const char* nl_os_fd_read_available(int64_t fd);
int64_t  nl_os_fd_close(int64_t fd);

#pragma GCC diagnostic push
#pragma GCC diagnostic ignored "-Wunused-function"
#pragma GCC diagnostic ignored "-Wunused-variable"
#pragma GCC diagnostic ignored "-Wunused-parameter"
#pragma GCC diagnostic ignored "-Wunused-const-variable"

/* ========== OS Standard Library ========== */

#include "runtime/file_text.h"
static const char* nl_os_file_read(const char* path) {
    char* text = nl_read_file_text(path);
    if (!text) return gc_alloc_string(0);
    size_t length = strlen(text);
    char* result = gc_alloc_string(length);
    if (result) memcpy(result, text, length + 1);
    free(text);
    return result;
}

#include "runtime/file_bytes.h"
static DynArray* nl_os_file_read_bytes(const char* path) {
    return nl_read_file_bytes(path);
}

#include "runtime/file_write.h"
static int64_t nl_os_file_write(const char* path, const char* content) {
    return nl_write_file_text(path, content, "w");
}

static int64_t nl_os_file_append(const char* path, const char* content) {
    return nl_write_file_text(path, content, "a");
}

static int64_t nl_os_file_remove(const char* path) {
    return remove(path) == 0 ? 0 : -1;
}

static int64_t nl_os_file_delete(const char* path) {
    return nl_os_file_remove(path);
}

static int64_t nl_os_file_rename(const char* old_path, const char* new_path) {
    return rename(old_path, new_path) == 0 ? 0 : -1;
}

static int64_t nl_os_file_size(const char* path) {
    struct stat st;
    if (stat(path, &st) != 0) return -1;
    return (int64_t)st.st_size;
}

static bool nl_os_file_exists(const char* path) {
    struct stat st;
    return stat(path, &st) == 0;
}

static char* nl_os_tmp_dir(void) {
    const char* tmp = getenv("TMPDIR");
    if (!tmp || tmp[0] == '\0') tmp = "/tmp";
    size_t len = strlen(tmp);
    char* out = gc_alloc_string(len);
    if (!out) return gc_alloc_string(0);
    memcpy(out, tmp, len);
    out[len] = '\0';
    return out;
}

static char* nl_os_mktemp(const char* prefix) {
    const char* tmp = getenv("TMPDIR");
    if (!tmp || tmp[0] == '\0') tmp = "/tmp";
    const char* p = (prefix && prefix[0]) ? prefix : "nanolang_";
    char templ[1024];
    snprintf(templ, sizeof(templ), "%s/%sXXXXXX", tmp, p);
    int fd = mkstemp(templ);
    if (fd < 0) return gc_alloc_string(0);
    close(fd);
    size_t len = strlen(templ);
    char* out = gc_alloc_string(len);
    if (!out) return gc_alloc_string(0);
    memcpy(out, templ, len);
    out[len] = '\0';
    return out;
}

static char* nl_os_mktemp_dir(const char* prefix) {
    const char* tmp = getenv("TMPDIR");
    if (!tmp || tmp[0] == '\0') tmp = "/tmp";
    const char* p = (prefix && prefix[0]) ? prefix : "nanolang_dir_";
    char path[1024];
    for (int i = 0; i < 100; i++) {
        snprintf(path, sizeof(path), "%s/%s%lld_%d", tmp, p, (long long)time(NULL), i);
        if (mkdir(path, 0700) == 0) {
            size_t len = strlen(path);
            char* out = gc_alloc_string(len);
            if (!out) return gc_alloc_string(0);
            memcpy(out, path, len);
            out[len] = '\0';
            return out;
        }
    }
    return gc_alloc_string(0);
}

static int64_t nl_os_dir_create(const char* path) {
    return mkdir(path, 0755) == 0 ? 0 : -1;
}

static int64_t nl_os_dir_remove(const char* path) {
    return rmdir(path) == 0 ? 0 : -1;
}

static char* nl_os_dir_list(const char* path) {
    DIR* dir = opendir(path);
    if (!dir) return gc_alloc_string(0);
    size_t capacity = 4096;
    size_t used = 0;
    char* buffer = gc_alloc_string(capacity);
    if (!buffer) { closedir(dir); return gc_alloc_string(0); }
    buffer[0] = '\0';
    struct dirent* entry;
    while ((entry = readdir(dir)) != NULL) {
        if (strcmp(entry->d_name, ".") == 0 || strcmp(entry->d_name, "..") == 0) continue;
        size_t name_len = strlen(entry->d_name);
        size_t needed = used + name_len + 2; /* +1 for newline, +1 for null */
        if (needed > capacity) {
            capacity = needed * 2;
            char* new_buffer = gc_alloc_string(capacity);
            if (!new_buffer) { gc_release(buffer); closedir(dir); return gc_alloc_string(0); }
            memcpy(new_buffer, buffer, used);
            gc_release(buffer);
            buffer = new_buffer;
        }
        memcpy(buffer + used, entry->d_name, name_len);
        used += name_len;
        buffer[used++] = '\n';
        buffer[used] = '\0';
    }
    closedir(dir);
    return buffer;
}

static bool nl_os_dir_exists(const char* path) {
    struct stat st;
    if (stat(path, &st) != 0) return false;
    return S_ISDIR(st.st_mode);
}

static char* nl_os_getcwd(void) {
    char temp_buffer[1024];
    if (getcwd(temp_buffer, sizeof(temp_buffer)) == NULL) {
        return gc_alloc_string(0);
    }
    size_t len = strlen(temp_buffer);
    char* buffer = gc_alloc_string(len);
    if (buffer) memcpy(buffer, temp_buffer, len + 1);
    return buffer ? buffer : gc_alloc_string(0);
}

static int64_t nl_os_chdir(const char* path) {
    return chdir(path) == 0 ? 0 : -1;
}

#include "runtime/directory_walk.h"
static DynArray* nl_os_walkdir(const char* root) {
    return nl_fs_walkdir(root);
}

static bool nl_os_path_isfile(const char* path) {
    struct stat st;
    if (stat(path, &st) != 0) return false;
    return S_ISREG(st.st_mode);
}

static bool nl_os_path_isdir(const char* path) {
    struct stat st;
    if (stat(path, &st) != 0) return false;
    return S_ISDIR(st.st_mode);
}

static char* nl_os_path_join(const char* a, const char* b) {
    size_t len_a = strlen(a);
    size_t len_b = strlen(b);
    size_t total_len = len_a + len_b + 2; /* +1 for '/', +1 for null */
    char* buffer = gc_alloc_string(total_len);
    if (!buffer) return gc_alloc_string(0);
    if (len_a == 0) {
        snprintf(buffer, total_len, "%s", b);
    } else if (a[len_a - 1] == '/') {
        snprintf(buffer, total_len, "%s%s", a, b);
    } else {
        snprintf(buffer, total_len, "%s/%s", a, b);
    }
    return buffer;
}

static char* nl_os_path_basename(const char* path) {
    char* path_copy = strdup(path);
    char* base = basename(path_copy);
    size_t len = strlen(base);
    char* result = gc_alloc_string(len);
    if (result) memcpy(result, base, len + 1);
    free(path_copy);
    return result ? result : gc_alloc_string(0);
}

static char* nl_os_path_dirname(const char* path) {
    char* path_copy = strdup(path);
    char* dir = dirname(path_copy);
    size_t len = strlen(dir);
    char* result = gc_alloc_string(len);
    if (result) memcpy(result, dir, len + 1);
    free(path_copy);
    return result ? result : gc_alloc_string(0);
}

#include "runtime/path_normalize.h"
static char* nl_os_path_normalize(const char* path) {
    if (!path) return gc_alloc_string(0);
    char* normalized = nl_normalize_path(path);
    if (!normalized) return gc_alloc_string(0);
    size_t length = strlen(normalized);
    char* out = gc_alloc_string(length);
    if (out) memcpy(out, normalized, length + 1);
    free(normalized);
    return out ? out : gc_alloc_string(0);
}

static int64_t nl_os_system(const char* command) {
    return system(command);
}

static void nl_os_exit(int64_t code) {
    exit((int)code);
}

static const char* nl_os_getenv(const char* name) {
    const char* value = getenv(name);
    return value ? value : "";
}

/* system() wrapper - stdlib system() available via stdlib.h */
static inline int64_t nl_exec_shell(const char* cmd) {
    return (int64_t)system(cmd);
}

/* isatty() wrapper - avoids int64_t type clash with unistd.h */
static inline int64_t nl_isatty(int64_t fd) {
    return (int64_t)isatty((int)fd);
}

/* Capture stdout from a shell command */
static inline const char* nl_exec_capture(const char* cmd) {
    FILE* pipe = popen(cmd, "r");
    if (!pipe) return "";
    char* out = (char*)malloc(65536);
    if (!out) { pclose(pipe); return ""; }
    size_t total = 0;
    while (total < 65535) {
        size_t n = fread(out + total, 1, 65535 - total, pipe);
        if (n == 0) break;
        total += n;
    }
    out[total] = '\0';
    pclose(pipe);
    return out;
}

#include "runtime/process_capture.h"
#ifndef NANOLANG_STD_PROCESS_H
static DynArray* nl_os_process_run(const char* command) {
    return nl_process_run_capture(command);
}
#endif /* NANOLANG_STD_PROCESS_H */

/* ========== End OS Standard Library ========== */

/* I canonicalize only scalar binary arithmetic results, never transported bits. */
#ifndef NANOLANG_BINARY64_ARITHMETIC_H
#define NANOLANG_BINARY64_ARITHMETIC_H
#include <float.h>
#include <stdint.h>
#include <string.h>

#if defined(__FAST_MATH__) || (defined(__FINITE_MATH_ONLY__) && __FINITE_MATH_ONLY__)
#error "I require ordinary IEEE arithmetic without fast-math."
#endif
#if FLT_RADIX != 2 || DBL_MANT_DIG != 53 || DBL_MAX_EXP != 1024 || DBL_MIN_EXP != -1021
#error "I require binary64 double arithmetic."
#endif
#if !defined(FLT_EVAL_METHOD) || FLT_EVAL_METHOD != 0
#error "I require operations evaluated in their binary64 type."
#endif
/* I retain a compile-time storage check in both C99 and C11 output. */
typedef char nano_rt_binary64_storage_guard[
    sizeof(double) == 8 && sizeof(uint64_t) == 8 ? 1 : -1];

/* I inspect a rounded result with integer operations, not another FP operation. */
static inline double nano_rt_f64_arithmetic_result(double value) {
    uint64_t bits;
    memcpy(&bits, &value, sizeof(bits));
    if ((bits & UINT64_C(0x7ff0000000000000)) == UINT64_C(0x7ff0000000000000) &&
        (bits & UINT64_C(0x000fffffffffffff)) != 0) {
        bits = UINT64_C(0x7ff8000000000000);
        memcpy(&value, &bits, sizeof(value));
    }
    return value;
}

/* Each volatile store/load is a binary64 rounding and noncontraction boundary. */
static inline double nano_rt_f64_add(double a, double b) {
    volatile double rounded = a + b;
    return nano_rt_f64_arithmetic_result(rounded);
}
static inline double nano_rt_f64_sub(double a, double b) {
    volatile double rounded = a - b;
    return nano_rt_f64_arithmetic_result(rounded);
}
static inline double nano_rt_f64_mul(double a, double b) {
    volatile double rounded = a * b;
    return nano_rt_f64_arithmetic_result(rounded);
}
static inline double nano_rt_f64_div(double a, double b) {
    uint64_t divisor;
    memcpy(&divisor, &b, sizeof(divisor));
    /* Either signed zero takes precedence even over a signaling NaN numerator. */
    if ((divisor & UINT64_C(0x7fffffffffffffff)) == 0) return 0.0;
    volatile double rounded = a / b;
    return nano_rt_f64_arithmetic_result(rounded);
}
#endif
#ifndef NANOLANG_BINARY64_FORMAT_H
#define NANOLANG_BINARY64_FORMAT_H
#include <float.h>
#include <stdint.h>
#include <stdio.h>
#include <string.h>
#if FLT_RADIX != 2 || DBL_MANT_DIG != 53 || DBL_MAX_EXP != 1024 || DBL_MIN_EXP != -1021
#error "I require binary64 formatting storage."
#endif
typedef char nano_rt_f64_format_storage[(sizeof(double) == 8 && sizeof(uint64_t) == 8) ? 1 : -1]; static inline const char *nano_rt_f64_nonfinite(double value) { uint64_t bits; memcpy(&bits, &value, sizeof bits); if ((bits & 0x7ff0000000000000UL) != 0x7ff0000000000000UL) return ((void *)0); if (bits & 0x000fffffffffffffUL) return bits >> 63 ? "-nan" : "nan"; return bits >> 63 ? "-inf" : "inf"; } static inline int nano_rt_f64_format(char *out, size_t size, double value) { const char *special = nano_rt_f64_nonfinite(value); return special ? snprintf(out, size, "%s", special) : snprintf(out, size, "%g", value); } static inline int nano_rt_f64_print(FILE *out, double value) { const char *special = nano_rt_f64_nonfinite(value); return special ? fprintf(out, "%s", special) : fprintf(out, "%g", value); }
#endif
/* ========== Advanced String Operations ========== */

static int64_t char_at(const char* s, int64_t index) {
    /* Safety: Bound string scan to 64MB */
    int len = strnlen(s, 64*1024*1024);
    if (index < 0 || index >= len) {
        fprintf(stderr, "Error: Index %lld out of bounds (string length %d)\n", (long long)index, len);
        return 0;
    }
    return (unsigned char)s[index];
}

static char* string_from_char(int64_t c) {
    char* buffer = gc_alloc_string(1);
    if (!buffer) return "";
    buffer[0] = (char)c;
    buffer[1] = '\0';
    return buffer;
}

static bool is_digit(int64_t c) {
    return c >= '0' && c <= '9';
}

static bool is_alpha(int64_t c) {
    return (c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z');
}

static bool is_alnum(int64_t c) {
    return (c >= '0' && c <= '9') || (c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z');
}

static bool is_whitespace(int64_t c) {
    return c == ' ' || c == '\t' || c == '\n' || c == '\r';
}

static bool is_upper(int64_t c) {
    return c >= 'A' && c <= 'Z';
}

static bool is_lower(int64_t c) {
    return c >= 'a' && c <= 'z';
}

static char* int_to_string(int64_t n) {
    char* buffer = gc_alloc_string(31);
    if (!buffer) return "";
    snprintf(buffer, 32, "%lld", (long long)n);
    return buffer;
}

static char* float_to_string(double x) {
    char* buffer = gc_alloc_string(63);
    if (!buffer) return "";
    nano_rt_f64_format(buffer, 64, x);
    /* Ensure at least one decimal place for whole-number floats
     * so 0.0 -> "0.0" rather than "0" */
    if (!strchr(buffer, '.') && !strchr(buffer, 'e')
            && !strchr(buffer, 'n') && !strchr(buffer, 'i')) {
        size_t len = strlen(buffer);
        if (len + 2 < 64) { buffer[len] = '.'; buffer[len+1] = '0'; buffer[len+2] = '\0'; }
    }
    return buffer;
}

typedef struct {
    char *buf;
    size_t len;
    size_t cap;
} nl_fmt_sb_t;

static void nl_fmt_sb_ensure(nl_fmt_sb_t *sb, size_t extra) {
    if (!sb) return;
    size_t needed = sb->len + extra + 1;
    if (needed <= sb->cap) return;
    size_t new_cap = sb->cap ? sb->cap : 128;
    while (new_cap < needed) new_cap *= 2;
    char *new_buf = realloc(sb->buf, new_cap);
    if (!new_buf) return;
    sb->buf = new_buf;
    sb->cap = new_cap;
}

static nl_fmt_sb_t nl_fmt_sb_new(size_t initial_cap) {
    nl_fmt_sb_t sb = {0};
    sb.cap = initial_cap ? initial_cap : 128;
    sb.buf = (char*)malloc(sb.cap);
    sb.len = 0;
    if (sb.buf) sb.buf[0] = '\0';
    return sb;
}

static void nl_fmt_sb_append_cstr(nl_fmt_sb_t *sb, const char *s) {
    if (!sb || !s) return;
    size_t n = strlen(s);
    nl_fmt_sb_ensure(sb, n);
    if (!sb->buf) return;
    memcpy(sb->buf + sb->len, s, n);
    sb->len += n;
    sb->buf[sb->len] = '\0';
}

static void nl_fmt_sb_append_char(nl_fmt_sb_t *sb, char c) {
    if (!sb) return;
    nl_fmt_sb_ensure(sb, 1);
    if (!sb->buf) return;
    sb->buf[sb->len++] = c;
    sb->buf[sb->len] = '\0';
}

static char* nl_fmt_sb_build(nl_fmt_sb_t *sb) {
    if (!sb || !sb->buf) return "";
    return sb->buf;
}

static const char* nl_to_string_int(int64_t v) { return int_to_string(v); }
static const char* nl_to_string_float(double v) { return float_to_string(v); }
static const char* nl_to_string_bool(bool v) { return v ? "true" : "false"; }
static const char* nl_to_string_string(const char* v) { return v ? v : ""; }

static const char* nl_to_string_array(DynArray* arr) {
    if (!arr) return "[]";
    nl_fmt_sb_t sb = nl_fmt_sb_new(256);
    nl_fmt_sb_append_char(&sb, '[');
    int64_t len = dyn_array_length(arr);
    ElementType t = dyn_array_get_elem_type(arr);
    for (int64_t i = 0; i < len; i++) {
        if (i > 0) nl_fmt_sb_append_cstr(&sb, ", ");
        switch (t) {
            case ELEM_INT: {
                const char* s = nl_to_string_int(dyn_array_get_int(arr, i));
                nl_fmt_sb_append_cstr(&sb, s);
                break;
            }
            case ELEM_U8: {
                const char* s = nl_to_string_int((int64_t)dyn_array_get_u8(arr, i));
                nl_fmt_sb_append_cstr(&sb, s);
                break;
            }
            case ELEM_FLOAT: {
                const char* s = nl_to_string_float(dyn_array_get_float(arr, i));
                nl_fmt_sb_append_cstr(&sb, s);
                break;
            }
            case ELEM_BOOL: {
                nl_fmt_sb_append_cstr(&sb, nl_to_string_bool(dyn_array_get_bool(arr, i)));
                break;
            }
            case ELEM_STRING: {
                nl_fmt_sb_append_char(&sb, '"');
                nl_fmt_sb_append_cstr(&sb, nl_to_string_string(dyn_array_get_string(arr, i)));
                nl_fmt_sb_append_char(&sb, '"');
                break;
            }
            case ELEM_ARRAY: {
                const char* s = nl_to_string_array(dyn_array_get_array(arr, i));
                nl_fmt_sb_append_cstr(&sb, s);
                break;
            }
            case ELEM_STRUCT: {
                nl_fmt_sb_append_cstr(&sb, "<struct>");
                break;
            }
            default: {
                nl_fmt_sb_append_cstr(&sb, "?");
                break;
            }
        }
    }
    nl_fmt_sb_append_char(&sb, ']');
    return nl_fmt_sb_build(&sb);
}

static const char* nl_str_concat(const char* s1, const char* s2);
static DynArray* nl_array_add(DynArray* a, DynArray* b);
static DynArray* nl_array_sub(DynArray* a, DynArray* b);
static DynArray* nl_array_mul(DynArray* a, DynArray* b);
static DynArray* nl_array_div(DynArray* a, DynArray* b);
static DynArray* nl_array_mod(DynArray* a, DynArray* b);

static void nl_array_assert_compatible(DynArray* a, DynArray* b) {
    assert(a && b);
    assert(dyn_array_length(a) == dyn_array_length(b));
    assert(dyn_array_get_elem_type(a) == dyn_array_get_elem_type(b));
}

static DynArray* nl_array_add(DynArray* a, DynArray* b) {
    nl_array_assert_compatible(a, b);
    ElementType t = dyn_array_get_elem_type(a);
    int64_t len = dyn_array_length(a);
    DynArray* out = dyn_array_new(t);
    switch (t) {
        case ELEM_INT: for (int64_t i=0;i<len;i++) dyn_array_push_int(out, dyn_array_get_int(a,i)+dyn_array_get_int(b,i)); break;
        case ELEM_FLOAT: for (int64_t i=0;i<len;i++) dyn_array_push_float(out, nano_rt_f64_add(dyn_array_get_float(a,i), dyn_array_get_float(b,i))); break;
        case ELEM_STRING: for (int64_t i=0;i<len;i++) dyn_array_push_string(out, nl_str_concat(dyn_array_get_string(a,i), dyn_array_get_string(b,i))); break;
        case ELEM_ARRAY: for (int64_t i=0;i<len;i++) dyn_array_push_array(out, nl_array_add(dyn_array_get_array(a,i), dyn_array_get_array(b,i))); break;
        default: assert(false && "nl_array_add: unsupported element type");
    }
    return out;
}

static DynArray* nl_array_sub(DynArray* a, DynArray* b) {
    nl_array_assert_compatible(a, b);
    ElementType t = dyn_array_get_elem_type(a);
    int64_t len = dyn_array_length(a);
    DynArray* out = dyn_array_new(t);
    switch (t) {
        case ELEM_INT: for (int64_t i=0;i<len;i++) dyn_array_push_int(out, dyn_array_get_int(a,i)-dyn_array_get_int(b,i)); break;
        case ELEM_FLOAT: for (int64_t i=0;i<len;i++) dyn_array_push_float(out, nano_rt_f64_sub(dyn_array_get_float(a,i), dyn_array_get_float(b,i))); break;
        case ELEM_ARRAY: for (int64_t i=0;i<len;i++) dyn_array_push_array(out, nl_array_sub(dyn_array_get_array(a,i), dyn_array_get_array(b,i))); break;
        default: assert(false && "nl_array_sub: unsupported element type");
    }
    return out;
}

static DynArray* nl_array_mul(DynArray* a, DynArray* b) {
    nl_array_assert_compatible(a, b);
    ElementType t = dyn_array_get_elem_type(a);
    int64_t len = dyn_array_length(a);
    DynArray* out = dyn_array_new(t);
    switch (t) {
        case ELEM_INT: for (int64_t i=0;i<len;i++) dyn_array_push_int(out, dyn_array_get_int(a,i)*dyn_array_get_int(b,i)); break;
        case ELEM_FLOAT: for (int64_t i=0;i<len;i++) dyn_array_push_float(out, nano_rt_f64_mul(dyn_array_get_float(a,i), dyn_array_get_float(b,i))); break;
        case ELEM_ARRAY: for (int64_t i=0;i<len;i++) dyn_array_push_array(out, nl_array_mul(dyn_array_get_array(a,i), dyn_array_get_array(b,i))); break;
        default: assert(false && "nl_array_mul: unsupported element type");
    }
    return out;
}

static DynArray* nl_array_div(DynArray* a, DynArray* b) {
    nl_array_assert_compatible(a, b);
    ElementType t = dyn_array_get_elem_type(a);
    int64_t len = dyn_array_length(a);
    DynArray* out = dyn_array_new(t);
    switch (t) {
        case ELEM_INT: for (int64_t i=0;i<len;i++) dyn_array_push_int(out, dyn_array_get_int(a,i)/dyn_array_get_int(b,i)); break;
        case ELEM_FLOAT: for (int64_t i=0;i<len;i++) dyn_array_push_float(out, nano_rt_f64_div(dyn_array_get_float(a,i), dyn_array_get_float(b,i))); break;
        case ELEM_ARRAY: for (int64_t i=0;i<len;i++) dyn_array_push_array(out, nl_array_div(dyn_array_get_array(a,i), dyn_array_get_array(b,i))); break;
        default: assert(false && "nl_array_div: unsupported element type");
    }
    return out;
}

static DynArray* nl_array_mod(DynArray* a, DynArray* b) {
    nl_array_assert_compatible(a, b);
    ElementType t = dyn_array_get_elem_type(a);
    int64_t len = dyn_array_length(a);
    DynArray* out = dyn_array_new(t);
    switch (t) {
        case ELEM_INT: for (int64_t i=0;i<len;i++) dyn_array_push_int(out, dyn_array_get_int(a,i)%dyn_array_get_int(b,i)); break;
        case ELEM_ARRAY: for (int64_t i=0;i<len;i++) dyn_array_push_array(out, nl_array_mod(dyn_array_get_array(a,i), dyn_array_get_array(b,i))); break;
        default: assert(false && "nl_array_mod: unsupported element type");
    }
    return out;
}

static DynArray* nl_array_add_scalar_int(DynArray* a, int64_t s) {
    assert(a); assert(dyn_array_get_elem_type(a) == ELEM_INT);
    int64_t len = dyn_array_length(a); DynArray* out = dyn_array_new(ELEM_INT);
    for (int64_t i=0;i<len;i++) dyn_array_push_int(out, dyn_array_get_int(a,i) + s);
    return out;
}

static DynArray* nl_array_radd_scalar_int(int64_t s, DynArray* a) { return nl_array_add_scalar_int(a, s); }

static DynArray* nl_array_sub_scalar_int(DynArray* a, int64_t s) {
    assert(a); assert(dyn_array_get_elem_type(a) == ELEM_INT);
    int64_t len = dyn_array_length(a); DynArray* out = dyn_array_new(ELEM_INT);
    for (int64_t i=0;i<len;i++) dyn_array_push_int(out, dyn_array_get_int(a,i) - s);
    return out;
}

static DynArray* nl_array_rsub_scalar_int(int64_t s, DynArray* a) {
    assert(a); assert(dyn_array_get_elem_type(a) == ELEM_INT);
    int64_t len = dyn_array_length(a); DynArray* out = dyn_array_new(ELEM_INT);
    for (int64_t i=0;i<len;i++) dyn_array_push_int(out, s - dyn_array_get_int(a,i));
    return out;
}

static DynArray* nl_array_mul_scalar_int(DynArray* a, int64_t s) {
    assert(a); assert(dyn_array_get_elem_type(a) == ELEM_INT);
    int64_t len = dyn_array_length(a); DynArray* out = dyn_array_new(ELEM_INT);
    for (int64_t i=0;i<len;i++) dyn_array_push_int(out, dyn_array_get_int(a,i) * s);
    return out;
}

static DynArray* nl_array_rmul_scalar_int(int64_t s, DynArray* a) { return nl_array_mul_scalar_int(a, s); }

static DynArray* nl_array_div_scalar_int(DynArray* a, int64_t s) {
    assert(a); assert(dyn_array_get_elem_type(a) == ELEM_INT);
    int64_t len = dyn_array_length(a); DynArray* out = dyn_array_new(ELEM_INT);
    for (int64_t i=0;i<len;i++) dyn_array_push_int(out, dyn_array_get_int(a,i) / s);
    return out;
}

static DynArray* nl_array_rdiv_scalar_int(int64_t s, DynArray* a) {
    assert(a); assert(dyn_array_get_elem_type(a) == ELEM_INT);
    int64_t len = dyn_array_length(a); DynArray* out = dyn_array_new(ELEM_INT);
    for (int64_t i=0;i<len;i++) dyn_array_push_int(out, s / dyn_array_get_int(a,i));
    return out;
}

static DynArray* nl_array_mod_scalar_int(DynArray* a, int64_t s) {
    assert(a); assert(dyn_array_get_elem_type(a) == ELEM_INT);
    int64_t len = dyn_array_length(a); DynArray* out = dyn_array_new(ELEM_INT);
    for (int64_t i=0;i<len;i++) dyn_array_push_int(out, dyn_array_get_int(a,i) % s);
    return out;
}

static DynArray* nl_array_rmod_scalar_int(int64_t s, DynArray* a) {
    assert(a); assert(dyn_array_get_elem_type(a) == ELEM_INT);
    int64_t len = dyn_array_length(a); DynArray* out = dyn_array_new(ELEM_INT);
    for (int64_t i=0;i<len;i++) dyn_array_push_int(out, s % dyn_array_get_int(a,i));
    return out;
}

static DynArray* nl_array_add_scalar_float(DynArray* a, double s) {
    assert(a); assert(dyn_array_get_elem_type(a) == ELEM_FLOAT);
    int64_t len = dyn_array_length(a); DynArray* out = dyn_array_new(ELEM_FLOAT);
    for (int64_t i=0;i<len;i++) dyn_array_push_float(out, nano_rt_f64_add(dyn_array_get_float(a,i), s));
    return out;
}

static DynArray* nl_array_radd_scalar_float(double s, DynArray* a) { return nl_array_add_scalar_float(a, s); }

static DynArray* nl_array_sub_scalar_float(DynArray* a, double s) {
    assert(a); assert(dyn_array_get_elem_type(a) == ELEM_FLOAT);
    int64_t len = dyn_array_length(a); DynArray* out = dyn_array_new(ELEM_FLOAT);
    for (int64_t i=0;i<len;i++) dyn_array_push_float(out, nano_rt_f64_sub(dyn_array_get_float(a,i), s));
    return out;
}

static DynArray* nl_array_rsub_scalar_float(double s, DynArray* a) {
    assert(a); assert(dyn_array_get_elem_type(a) == ELEM_FLOAT);
    int64_t len = dyn_array_length(a); DynArray* out = dyn_array_new(ELEM_FLOAT);
    for (int64_t i=0;i<len;i++) dyn_array_push_float(out, nano_rt_f64_sub(s, dyn_array_get_float(a,i)));
    return out;
}

static DynArray* nl_array_mul_scalar_float(DynArray* a, double s) {
    assert(a); assert(dyn_array_get_elem_type(a) == ELEM_FLOAT);
    int64_t len = dyn_array_length(a); DynArray* out = dyn_array_new(ELEM_FLOAT);
    for (int64_t i=0;i<len;i++) dyn_array_push_float(out, nano_rt_f64_mul(dyn_array_get_float(a,i), s));
    return out;
}

static DynArray* nl_array_rmul_scalar_float(double s, DynArray* a) { return nl_array_mul_scalar_float(a, s); }

static DynArray* nl_array_div_scalar_float(DynArray* a, double s) {
    assert(a); assert(dyn_array_get_elem_type(a) == ELEM_FLOAT);
    int64_t len = dyn_array_length(a); DynArray* out = dyn_array_new(ELEM_FLOAT);
    for (int64_t i=0;i<len;i++) dyn_array_push_float(out, nano_rt_f64_div(dyn_array_get_float(a,i), s));
    return out;
}

static DynArray* nl_array_rdiv_scalar_float(double s, DynArray* a) {
    assert(a); assert(dyn_array_get_elem_type(a) == ELEM_FLOAT);
    int64_t len = dyn_array_length(a); DynArray* out = dyn_array_new(ELEM_FLOAT);
    for (int64_t i=0;i<len;i++) dyn_array_push_float(out, nano_rt_f64_div(s, dyn_array_get_float(a,i)));
    return out;
}

static DynArray* nl_array_add_scalar_string(DynArray* a, const char* s) {
    assert(a); assert(dyn_array_get_elem_type(a) == ELEM_STRING);
    int64_t len = dyn_array_length(a); DynArray* out = dyn_array_new(ELEM_STRING);
    for (int64_t i=0;i<len;i++) dyn_array_push_string(out, nl_str_concat(dyn_array_get_string(a,i), s));
    return out;
}

static DynArray* nl_array_radd_scalar_string(const char* s, DynArray* a) {
    assert(a); assert(dyn_array_get_elem_type(a) == ELEM_STRING);
    int64_t len = dyn_array_length(a); DynArray* out = dyn_array_new(ELEM_STRING);
    for (int64_t i=0;i<len;i++) dyn_array_push_string(out, nl_str_concat(s, dyn_array_get_string(a,i)));
    return out;
}

static int64_t string_to_int(const char* s) {
    return strtoll(s, NULL, 10);
}

#include "runtime/binary64_parse.h"
static double string_to_float(const char* s) { return nl_binary64_prefix(s); }

static int64_t digit_value(int64_t c) {
    if (c >= '0' && c <= '9') {
        return c - '0';
    }
    return -1;
}

static int64_t char_to_lower(int64_t c) {
    if (c >= 'A' && c <= 'Z') {
    return c + 32;
    }
    return c;
}

static int64_t char_to_upper(int64_t c) {
    if (c >= 'a' && c <= 'z') {
        return c - 32;
    }
    return c;
}

#include "runtime/string_edges.h"
static const char* nl_str_trim_left(const char* s) {
    if (!s) return "";
    size_t len = strnlen(s, 64*1024*1024);
    size_t start = 0;
    while (start < len && (s[start] == ' ' || s[start] == '\t' || s[start] == '\n' || s[start] == '\r')) start++;
    size_t new_len = len - start;
    char* result = gc_alloc_string(new_len);
    if (!result) return "";
    memcpy(result, s + start, new_len);
    result[new_len] = '\0';
    return result;
}

static const char* nl_str_trim_right(const char* s) {
    if (!s) return "";
    size_t len = strnlen(s, 64*1024*1024);
    size_t end = len;
    while (end > 0 && (s[end-1] == ' ' || s[end-1] == '\t' || s[end-1] == '\n' || s[end-1] == '\r')) end--;
    char* result = gc_alloc_string(end);
    if (!result) return "";
    memcpy(result, s, end);
    result[end] = '\0';
    return result;
}

static const char* nl_str_to_lower(const char* s) {
    if (!s) return "";
    size_t len = strnlen(s, 64*1024*1024);
    char* result = gc_alloc_string(len);
    if (!result) return "";
    for (size_t i = 0; i < len; i++) {
        unsigned char c = (unsigned char)s[i];
        result[i] = (c >= 'A' && c <= 'Z') ? (char)(c + 32) : (char)c;
    }
    result[len] = '\0';
    return result;
}

static const char* nl_str_to_upper(const char* s) {
    if (!s) return "";
    size_t len = strnlen(s, 64*1024*1024);
    char* result = gc_alloc_string(len);
    if (!result) return "";
    for (size_t i = 0; i < len; i++) {
        unsigned char c = (unsigned char)s[i];
        result[i] = (c >= 'a' && c <= 'z') ? (char)(c - 32) : (char)c;
    }
    result[len] = '\0';
    return result;
}

static const char* nl_str_replace(const char* s, const char* old_str, const char* new_str) {
    if (!s || !old_str || !new_str) return s ? s : "";
    size_t old_len = strlen(old_str);
    size_t s_len = strlen(s);
    if (old_len == 0) {
        char* copy = gc_alloc_string(s_len);
        if (!copy) return s;
        memcpy(copy, s, s_len + 1);
        return copy;
    }
    size_t new_len = strlen(new_str);
    int64_t count = 0;
    const char* p = s;
    const char* found;
    while ((found = strstr(p, old_str)) != NULL) { count++; p = found + old_len; }
    if (count == 0) {
        char* copy = gc_alloc_string(s_len);
        if (!copy) return s;
        memcpy(copy, s, s_len + 1);
        return copy;
    }
    int64_t result_len = (int64_t)s_len + count * ((int64_t)new_len - (int64_t)old_len);
    if (result_len < 0) return "";
    char* result = gc_alloc_string((size_t)result_len);
    if (!result) return "";
    const char* src = s;
    char* dst = result;
    while ((found = strstr(src, old_str)) != NULL) {
        size_t seg_len = (size_t)(found - src);
        memcpy(dst, src, seg_len);
        dst += seg_len;
        memcpy(dst, new_str, new_len);
        dst += new_len;
        src = found + old_len;
    }
    size_t rest = strlen(src);
    memcpy(dst, src, rest);
    dst[rest] = '\0';
    return result;
}

static DynArray* nl_str_split(const char* str, const char* delim) {
    DynArray* result = dyn_array_new(ELEM_STRING);
    if (!result) return NULL;
    if (!str) return result;
    size_t delim_len = strlen(delim);
    if (delim_len == 0) {
        size_t str_len = strnlen(str, 64*1024*1024);
        for (size_t i = 0; i < str_len; i++) {
            char* ch = gc_alloc_string(1);
            if (!ch) break;
            ch[0] = str[i]; ch[1] = '\0';
            dyn_array_push_string(result, ch);
        }
        return result;
    }
    const char* start = str;
    const char* found;
    while ((found = strstr(start, delim)) != NULL) {
        size_t seg_len = (size_t)(found - start);
        char* seg = gc_alloc_string(seg_len);
        if (!seg) break;
        memcpy(seg, start, seg_len);
        seg[seg_len] = '\0';
        dyn_array_push_string(result, seg);
        start = found + delim_len;
    }
    size_t rest_len = strlen(start);
    char* seg = gc_alloc_string(rest_len);
    if (seg) {
        memcpy(seg, start, rest_len);
        seg[rest_len] = '\0';
        dyn_array_push_string(result, seg);
    }
    return result;
}

static const char* nl_str_join(DynArray* arr, const char* delim) {
    if (!arr) return "";
    int64_t count = dyn_array_length(arr);
    if (count == 0) return "";
    size_t delim_len = strlen(delim);
    size_t total = 0;
    for (int64_t i = 0; i < count; i++) {
        const char* s = dyn_array_get_string(arr, i);
        if (s) total += strlen(s);
        if (i < count - 1) total += delim_len;
    }
    char* result = gc_alloc_string(total);
    if (!result) return "";
    size_t pos = 0;
    for (int64_t i = 0; i < count; i++) {
        const char* s = dyn_array_get_string(arr, i);
        if (s) { size_t slen = strlen(s); memcpy(result + pos, s, slen); pos += slen; }
        if (i < count - 1) { memcpy(result + pos, delim, delim_len); pos += delim_len; }
    }
    result[pos] = '\0';
    return result;
}

static const char* nl_format(const char *fmt, int n_args, ...) {
    if (!fmt) return "";
    va_list ap;
    va_start(ap, n_args);
    nl_fmt_sb_t out = nl_fmt_sb_new(128);
    const char *p = fmt;
    int used = 0;
    while (*p) {
        if (*p == '%' && (p[1] == 's' || p[1] == 'd' || p[1] == 'f' || p[1] == 'g') && used < n_args) {
            const char *arg = va_arg(ap, const char *);
            if (arg) nl_fmt_sb_append_cstr(&out, arg);
            used++;
            p += 2;
        } else {
            nl_fmt_sb_append_char(&out, *p++);
        }
    }
    va_end(ap);
    char *result = gc_alloc_string(out.len);
    if (result && out.buf) { memcpy(result, out.buf, out.len + 1); }
    if (out.buf) free(out.buf);
    return result ? result : "";
}

/* ========== End Advanced String Operations ========== */

/* ========== Timing Utilities ========== */

#include <sys/time.h>
#ifdef __MACH__
#include <mach/mach_time.h>
#endif

/* Get current time in microseconds since epoch */
static int64_t nl_timing_get_microseconds(void) {
#ifdef CLOCK_REALTIME
    struct timespec ts;
    clock_gettime(CLOCK_REALTIME, &ts);
    return ((int64_t)ts.tv_sec * 1000000LL) + (int64_t)(ts.tv_nsec / 1000);
#else
    struct timeval tv;
    gettimeofday(&tv, NULL);
    return ((int64_t)tv.tv_sec * 1000000LL) + (int64_t)tv.tv_usec;
#endif
}

/* Get high-resolution time in nanoseconds */
static int64_t nl_timing_get_nanoseconds(void) {
#ifdef __MACH__
    static mach_timebase_info_data_t timebase;
    static int initialized = 0;
    if (!initialized) {
        mach_timebase_info(&timebase);
        initialized = 1;
    }
    uint64_t mach_time = mach_absolute_time();
    return (int64_t)((mach_time * timebase.numer) / timebase.denom);
#elif defined(CLOCK_MONOTONIC)
    struct timespec ts;
    clock_gettime(CLOCK_MONOTONIC, &ts);
    return ((int64_t)ts.tv_sec * 1000000000LL) + (int64_t)ts.tv_nsec;
#else
    return nl_timing_get_microseconds() * 1000LL;
#endif
}

/* Convenience: current time in milliseconds */
static int64_t nl_get_time_ms(void) { return nl_timing_get_microseconds() / 1000LL; }

/* ========== End Timing Utilities ========== */

/* ========== Console I/O Utilities ========== */

/* Read a line from stdin, returns heap-allocated string */
/* Static to avoid duplicate symbols when linking multiple modules */
static const char* nl_read_line(void) {
    char buffer[4096];
    if (fgets(buffer, sizeof(buffer), stdin) == NULL) {
        char* empty = malloc(1);
        if (empty) empty[0] = '\0';
        return empty ? empty : "";
    }
    /* Remove trailing newline if present */
    size_t len = strlen(buffer);
    if (len > 0 && buffer[len-1] == '\n') {
        buffer[len-1] = '\0';
        len--;
    }
    char* result = malloc(len + 1);
    if (!result) return "";
    memcpy(result, buffer, len + 1);
    return result;
}

/* ========== End Console I/O Utilities ========== */

#include <string.h>
static inline double nl_float_from_bits(int64_t value) { uint64_t bits = (uint64_t)value; double result; (void)sizeof(char[sizeof(result) == sizeof(bits) ? 1 : -1]); memcpy(&result, &bits, sizeof(result)); return result; }
static inline int64_t nl_float_to_bits(double value) { uint64_t bits; (void)sizeof(char[sizeof(value) == sizeof(bits) ? 1 : -1]); memcpy(&bits, &value, sizeof(bits)); return bits <= (9223372036854775807L) ? (int64_t)bits : -1 - (int64_t)((18446744073709551615UL) - bits); }
/* I canonicalize only scalar binary arithmetic results, never transported bits. */
#ifndef NANOLANG_BINARY64_ARITHMETIC_H
#define NANOLANG_BINARY64_ARITHMETIC_H
#include <float.h>
#include <stdint.h>
#include <string.h>

#if defined(__FAST_MATH__) || (defined(__FINITE_MATH_ONLY__) && __FINITE_MATH_ONLY__)
#error "I require ordinary IEEE arithmetic without fast-math."
#endif
#if FLT_RADIX != 2 || DBL_MANT_DIG != 53 || DBL_MAX_EXP != 1024 || DBL_MIN_EXP != -1021
#error "I require binary64 double arithmetic."
#endif
#if !defined(FLT_EVAL_METHOD) || FLT_EVAL_METHOD != 0
#error "I require operations evaluated in their binary64 type."
#endif
/* I retain a compile-time storage check in both C99 and C11 output. */
typedef char nano_rt_binary64_storage_guard[
    sizeof(double) == 8 && sizeof(uint64_t) == 8 ? 1 : -1];

/* I inspect a rounded result with integer operations, not another FP operation. */
static inline double nano_rt_f64_arithmetic_result(double value) {
    uint64_t bits;
    memcpy(&bits, &value, sizeof(bits));
    if ((bits & UINT64_C(0x7ff0000000000000)) == UINT64_C(0x7ff0000000000000) &&
        (bits & UINT64_C(0x000fffffffffffff)) != 0) {
        bits = UINT64_C(0x7ff8000000000000);
        memcpy(&value, &bits, sizeof(value));
    }
    return value;
}

/* Each volatile store/load is a binary64 rounding and noncontraction boundary. */
static inline double nano_rt_f64_add(double a, double b) {
    volatile double rounded = a + b;
    return nano_rt_f64_arithmetic_result(rounded);
}
static inline double nano_rt_f64_sub(double a, double b) {
    volatile double rounded = a - b;
    return nano_rt_f64_arithmetic_result(rounded);
}
static inline double nano_rt_f64_mul(double a, double b) {
    volatile double rounded = a * b;
    return nano_rt_f64_arithmetic_result(rounded);
}
static inline double nano_rt_f64_div(double a, double b) {
    uint64_t divisor;
    memcpy(&divisor, &b, sizeof(divisor));
    /* Either signed zero takes precedence even over a signaling NaN numerator. */
    if ((divisor & UINT64_C(0x7fffffffffffffff)) == 0) return 0.0;
    volatile double rounded = a / b;
    return nano_rt_f64_arithmetic_result(rounded);
}
#endif
#ifndef NANOLANG_BINARY64_FORMAT_H
#define NANOLANG_BINARY64_FORMAT_H
#include <float.h>
#include <stdint.h>
#include <stdio.h>
#include <string.h>
#if FLT_RADIX != 2 || DBL_MANT_DIG != 53 || DBL_MAX_EXP != 1024 || DBL_MIN_EXP != -1021
#error "I require binary64 formatting storage."
#endif
typedef char nano_rt_f64_format_storage[(sizeof(double) == 8 && sizeof(uint64_t) == 8) ? 1 : -1]; static inline const char *nano_rt_f64_nonfinite(double value) { uint64_t bits; memcpy(&bits, &value, sizeof bits); if ((bits & 0x7ff0000000000000UL) != 0x7ff0000000000000UL) return ((void *)0); if (bits & 0x000fffffffffffffUL) return bits >> 63 ? "-nan" : "nan"; return bits >> 63 ? "-inf" : "inf"; } static inline int nano_rt_f64_format(char *out, size_t size, double value) { const char *special = nano_rt_f64_nonfinite(value); return special ? snprintf(out, size, "%s", special) : snprintf(out, size, "%g", value); } static inline int nano_rt_f64_print(FILE *out, double value) { const char *special = nano_rt_f64_nonfinite(value); return special ? fprintf(out, "%s", special) : fprintf(out, "%g", value); }
#endif
/* ========== Math and Utility Built-in Functions ========== */

#define nl_abs(x) _Generic((x), \
    double: (double)((x) < 0.0 ? -(x) : (x)), \
    default: (int64_t)((x) < 0 ? -(x) : (x)))

#define nl_min(a, b) _Generic((a), \
    double: (double)((a) < (b) ? (a) : (b)), \
    default: (int64_t)((a) < (b) ? (a) : (b)))

#define nl_max(a, b) _Generic((a), \
    double: (double)((a) > (b) ? (a) : (b)), \
    default: (int64_t)((a) > (b) ? (a) : (b)))

/* Trigonometric functions */
static double nl_sin(double x) { return sin(x); }
static double nl_cos(double x) { return cos(x); }
static double nl_tan(double x) { return tan(x); }
static double nl_atan2(double y, double x) { return atan2(y, x); }

/* Power and root functions */
static double nl_sqrt(double x) { return sqrt(x); }
static double nl_pow(double base, double exp) { return pow(base, exp); }

/* Rounding functions */
static double nl_floor(double x) { return floor(x); }
static double nl_ceil(double x) { return ceil(x); }
static double nl_round(double x) { return round(x); }

static int64_t nl_cast_int(double x) { if (!(x >= -0x1p63 && x < 0x1p63)) { fputs("I cannot convert this float to int: I require a finite value in [-2^63, 2^63).\n", stderr); exit(EXIT_FAILURE); } return (int64_t)x; }
static int64_t nl_cast_int_from_int(int64_t x) { return x; }
static double nl_cast_float(int64_t x) { return (double)x; }
static double nl_cast_float_from_float(double x) { return x; }
static void* nl_null_opaque() { return NULL; }
static int64_t nl_cast_bool_to_int(bool x) { return x ? 1 : 0; }
static bool nl_cast_bool(int64_t x) { return x != 0; }
static int64_t nano_rt_idiv(int64_t a, int64_t b) { if (b == 0) return 0; if (a == INT64_MIN && b == -1) return INT64_MIN; return a / b; }
static int64_t nano_rt_imod(int64_t a, int64_t b) { if (b == 0) return 0; if (a == INT64_MIN && b == -1) return 0; return a % b; }

static void nl_println(void* value_ptr) {
    (void)value_ptr; /* Unused - actual implementation uses type info from checker */
}

static void nl_print_int(int64_t value) {
    printf("%lld", (long long)value);
}

static void nl_print_float(double value) {
    nano_rt_f64_print(stdout, value);
}

static void nl_print_string(const char* value) {
    printf("%s", value);
}

static void nl_print_bool(bool value) {
    printf(value ? "true" : "false");
}

static void nl_println_int(int64_t value) {
    printf("%lld\n", (long long)value);
}

static void nl_println_float(double value) {
    nano_rt_f64_print(stdout, value); fputc('\n', stdout);
}

static void nl_println_string(const char* value) {
    printf("%s\n", value);
}

/* Dynamic array runtime (using GC) - LEGACY */
#include "runtime/gc.h"
#include "runtime/dyn_array.h"
#include "runtime/nl_string.h"

static DynArray* dynarray_literal_int(int count, ...) {
    DynArray* arr = dyn_array_new(ELEM_INT);
    va_list args;
    va_start(args, count);
    for (int i = 0; i < count; i++) {
        int64_t val = va_arg(args, int64_t);
        dyn_array_push_int(arr, val);
    }
    va_end(args);
    return arr;
}

static DynArray* dynarray_literal_u8(int count, ...) {
    DynArray* arr = dyn_array_new(ELEM_U8);
    va_list args;
    va_start(args, count);
    for (int i = 0; i < count; i++) {
        int val = va_arg(args, int); /* default promotion */
        dyn_array_push_u8(arr, (uint8_t)val);
    }
    va_end(args);
    return arr;
}

static DynArray* dynarray_literal_float(int count, ...) {
    DynArray* arr = dyn_array_new(ELEM_FLOAT);
    va_list args;
    va_start(args, count);
    for (int i = 0; i < count; i++) {
        double val = va_arg(args, double);
        dyn_array_push_float(arr, val);
    }
    va_end(args);
    return arr;
}

static DynArray* dynarray_literal_string(int count, ...) {
    DynArray* arr = dyn_array_new(ELEM_STRING);
    va_list args;
    va_start(args, count);
    for (int i = 0; i < count; i++) {
        const char* val = va_arg(args, const char*);
        dyn_array_push_string(arr, val);
    }
    va_end(args);
    return arr;
}

static DynArray* dynarray_literal_bool(int count, ...) {
    DynArray* arr = dyn_array_new(ELEM_BOOL);
    va_list args;
    va_start(args, count);
    for (int i = 0; i < count; i++) {
        int val = va_arg(args, int); /* bool promotes to int */
        dyn_array_push_bool(arr, val);
    }
    va_end(args);
    return arr;
}

static DynArray* dynarray_push(DynArray* arr, double val) {
    if (arr->elem_type == ELEM_U8) {
        return dyn_array_push_u8(arr, (uint8_t)val);
    } else if (arr->elem_type == ELEM_INT) {
        return dyn_array_push_int(arr, (int64_t)val);
    } else {
        return dyn_array_push_float(arr, val);
    }
}

static DynArray* nl_array_push(DynArray* arr, double val) {
    if (arr->elem_type == ELEM_U8) {
        return dyn_array_push_u8(arr, (uint8_t)val);
    } else if (arr->elem_type == ELEM_INT) {
        return dyn_array_push_int(arr, (int64_t)val);
    } else {
        return dyn_array_push_float(arr, val);
    }
}

static double nl_array_pop(DynArray* arr) {
    bool success = false;
    if (arr->elem_type == ELEM_U8) {
        return (double)dyn_array_pop_u8(arr, &success);
    } else if (arr->elem_type == ELEM_INT) {
        return (double)dyn_array_pop_int(arr, &success);
    } else {
        return dyn_array_pop_float(arr, &success);
    }
}

static int64_t nl_array_length(DynArray* arr) {
    return dyn_array_length(arr);
}

static DynArray* nl_array_remove_at(DynArray* arr, int64_t index) {
    return dyn_array_remove_at(arr, index);
}

static int64_t nl_array_at_int(DynArray* arr, int64_t idx) {
    return dyn_array_get_int(arr, idx);
}

static uint8_t nl_array_at_u8(DynArray* arr, int64_t idx) {
    return dyn_array_get_u8(arr, idx);
}

static double nl_array_at_float(DynArray* arr, int64_t idx) {
    return dyn_array_get_float(arr, idx);
}

static const char* nl_array_at_string(DynArray* arr, int64_t idx) {
    return dyn_array_get_string(arr, idx);
}

static bool nl_array_at_bool(DynArray* arr, int64_t idx) {
    return dyn_array_get_bool(arr, idx);
}

static void nl_array_set_int(DynArray* arr, int64_t idx, int64_t val) {
    dyn_array_set_int(arr, idx, val);
}

static void nl_array_set_u8(DynArray* arr, int64_t idx, uint8_t val) {
    dyn_array_set_u8(arr, idx, val);
}

static void nl_array_set_float(DynArray* arr, int64_t idx, double val) {
    dyn_array_set_float(arr, idx, val);
}

static void nl_array_set_string(DynArray* arr, int64_t idx, const char* val) {
    dyn_array_set_string(arr, idx, val);
}

static void nl_array_set_bool(DynArray* arr, int64_t idx, bool val) {
    dyn_array_set_bool(arr, idx, val);
}

static DynArray* nl_array_at_array(DynArray* arr, int64_t idx) {
    return dyn_array_get_array(arr, idx);
}

static void nl_array_set_array(DynArray* arr, int64_t idx, DynArray* val) {
    dyn_array_set_array(arr, idx, val);
}

static DynArray* nl_array_new_int(int64_t size, int64_t default_val) {
    DynArray* arr = dyn_array_new(ELEM_INT);
    for (int64_t i = 0; i < size; i++) {
        dyn_array_push_int(arr, default_val);
    }
    return arr;
}

static DynArray* nl_array_new_float(int64_t size, double default_val) {
    DynArray* arr = dyn_array_new(ELEM_FLOAT);
    for (int64_t i = 0; i < size; i++) {
        dyn_array_push_float(arr, default_val);
    }
    return arr;
}

static DynArray* nl_array_new_string(int64_t size, const char* default_val) {
    DynArray* arr = dyn_array_new(ELEM_STRING);
    for (int64_t i = 0; i < size; i++) {
        dyn_array_push_string(arr, default_val);
    }
    return arr;
}

static DynArray* nl_array_new_bool(int64_t size, bool default_val) {
    DynArray* arr = dyn_array_new(ELEM_BOOL);
    for (int64_t i = 0; i < size; i++) {
        dyn_array_push_bool(arr, default_val);
    }
    return arr;
}

static int64_t dynarray_length(DynArray* arr) {
    return dyn_array_length(arr);
}

static double dynarray_at_for_transpiler(DynArray* arr, int64_t idx) {
    if (arr->elem_type == ELEM_U8) {
        return (double)dyn_array_get_u8(arr, idx);
    } else if (arr->elem_type == ELEM_INT) {
        return (double)dyn_array_get_int(arr, idx);
    } else {
        return dyn_array_get_float(arr, idx);
    }
}

/* bstring helpers (nl_string_t wrappers) */
static nl_string_t* bstr_new(const char* cstr) {
    if (!cstr) cstr = "";
    return nl_string_new(cstr);
}

static nl_string_t* bstr_new_binary(DynArray* bytes) {
    if (!bytes || dyn_array_get_elem_type(bytes) != ELEM_U8) {
        return nl_string_new_binary("", 0);
    }
    int64_t len = dyn_array_length(bytes);
    if (len <= 0) {
        return nl_string_new_binary("", 0);
    }
    uint8_t* buffer = malloc((size_t)len);
    if (!buffer) {
        return nl_string_new_binary("", 0);
    }
    for (int64_t i = 0; i < len; i++) {
        buffer[i] = dyn_array_get_u8(bytes, i);
    }
    nl_string_t* result = nl_string_new_binary(buffer, (size_t)len);
    free(buffer);
    return result;
}

static size_t bstr_length(nl_string_t* str) {
    if (!str) return 0;
    return nl_string_length(str);
}

static int64_t bstr_byte_at(nl_string_t* str, int64_t index) {
    if (!str || index < 0 || (size_t)index >= nl_string_length(str)) {
        return 0;
    }
    return (unsigned char)nl_string_byte_at(str, (size_t)index);
}

static nl_string_t* bstr_concat(nl_string_t* a, nl_string_t* b) {
    if (!a && !b) return nl_string_new("");
    if (!a) return nl_string_clone(b);
    if (!b) return nl_string_clone(a);
    return nl_string_concat(a, b);
}

static nl_string_t* bstr_substring(nl_string_t* str, int64_t start, int64_t length) {
    if (!str || start < 0 || length < 0) {
        return nl_string_new("");
    }
    size_t len = nl_string_length(str);
    if ((size_t)start > len) {
        start = (int64_t)len;
    }
    if ((size_t)(start + length) > len) {
        length = (int64_t)len - start;
    }
    return nl_string_substring(str, (size_t)start, (size_t)length);
}

static bool bstr_equals(nl_string_t* a, nl_string_t* b) {
    if (!a || !b) return a == b;
    return nl_string_equals(a, b);
}

static bool bstr_validate_utf8(nl_string_t* str) {
    if (!str) return false;
    return nl_string_validate_utf8(str);
}

static int64_t bstr_utf8_length(nl_string_t* str) {
    if (!str) return 0;
    return nl_string_utf8_length(str);
}

static int64_t bstr_utf8_char_at(nl_string_t* str, int64_t char_index) {
    if (!str || char_index < 0) return -1;
    return nl_string_utf8_char_at(str, (size_t)char_index);
}

static const char* bstr_to_cstr(nl_string_t* str) {
    if (!str) return "";
    return nl_string_to_cstr(str);
}

static void bstr_free(nl_string_t* str) {
    if (str) {
        nl_string_free(str);
    }
}

/* String concatenation - use strnlen for safety */
static const char* nl_str_concat(const char* s1, const char* s2) {
    /* Safety: Bound string scan to 64MB */
    size_t len1 = strnlen(s1, 64*1024*1024);
    size_t len2 = strnlen(s2, 64*1024*1024);
    char* result = gc_alloc_string(len1 + len2);
    if (!result) return "";
    memcpy(result, s1, len1);
    memcpy(result + len1, s2, len2);
    result[len1 + len2] = '\0';
    return result;
}

/* String substring - use strnlen for safety */
static const char* nl_str_substring(const char* str, int64_t start, int64_t length) {
    /* Safety: Bound string scan to 64MB */
    int64_t str_len = strnlen(str, 64*1024*1024);
    if (start < 0 || start > str_len || length < 0) return "";
    if (start == str_len) return "";
    if (start + length > str_len) length = str_len - start;
    char* result = gc_alloc_string(length);
    if (!result) return "";
    strncpy(result, str + start, length);
    result[length] = '\0';
    return result;
}

/* String contains */
static bool nl_str_contains(const char* str, const char* substr) {
    return strstr(str, substr) != NULL;
}

/* String equals */
static bool nl_str_equals(const char* s1, const char* s2) {
    return strcmp(s1, s2) == 0;
}

/* String starts_with */
static bool nl_str_starts_with(const char* s, const char* prefix) {
    if (!s || !prefix) return false;
    size_t slen = strnlen(s, 64*1024*1024);
    size_t plen = strnlen(prefix, 64*1024*1024);
    if (plen > slen) return false;
    return strncmp(s, prefix, plen) == 0;
}

/* String ends_with */
#include "runtime/string_edges.h"
#include "runtime/string_search.h"
static DynArray* nl_bytes_from_string(const char* s) {
    DynArray* out = dyn_array_new(ELEM_U8);
    if (!out) return NULL;
    if (!s) return out;
    size_t len = strnlen(s, 64*1024*1024);
    for (size_t i = 0; i < len; i++) {
        dyn_array_push_u8(out, (uint8_t)(unsigned char)s[i]);
    }
    return out;
}

static const char* nl_string_from_bytes(DynArray* bytes) {
    if (!bytes) return "";
    if (dyn_array_get_elem_type(bytes) != ELEM_U8) return "";
    int64_t len = dyn_array_length(bytes);
    if (len < 0) return "";
    char* out = gc_alloc_string((size_t)len);
    if (!out) return "";
    for (int64_t i = 0; i < len; i++) {
        out[i] = (char)dyn_array_get_u8(bytes, i);
    }
    out[len] = '\0';
    return out;
}

static DynArray* nl_array_slice(DynArray* arr, int64_t start, int64_t length) {
    if (!arr) return dyn_array_new(ELEM_INT);
    if (start < 0) start = 0;
    if (length < 0) length = 0;
    int64_t len = dyn_array_length(arr);
    if (start > len) start = len;
    if (length > len - start) length = len - start;
    int64_t end = start + length;
    if (end > len) end = len;
    ElementType t = dyn_array_get_elem_type(arr);
    DynArray* out = dyn_array_new(t);
    if (!out) return NULL;
    for (int64_t i = start; i < end; i++) {
        switch (t) {
            case ELEM_U8: dyn_array_push_u8(out, dyn_array_get_u8(arr, i)); break;
            case ELEM_INT: dyn_array_push_int(out, dyn_array_get_int(arr, i)); break;
            case ELEM_FLOAT: dyn_array_push_float(out, dyn_array_get_float(arr, i)); break;
            case ELEM_BOOL: dyn_array_push_bool(out, dyn_array_get_bool(arr, i)); break;
            case ELEM_STRING: dyn_array_push_string(out, dyn_array_get_string(arr, i)); break;
            case ELEM_ARRAY: dyn_array_push_array(out, dyn_array_get_array(arr, i)); break;
            case ELEM_STRUCT: dyn_array_push_struct(out, dyn_array_get_struct(arr, i), (size_t)arr->elem_size); break;
            default: assert(false && "nl_array_slice: unsupported element type");
        }
    }
    return out;
}

static void nl_println_bool(bool value) {
    printf("%s\n", value ? "true" : "false");
}

static void nl_print_array(DynArray* arr) {
    printf("[");
    for (int i = 0; i < arr->length; i++) {
        if (i > 0) printf(", ");
        switch (arr->elem_type) {
            case ELEM_INT:
                printf("%lld", (long long)((int64_t*)arr->data)[i]);
                break;
            case ELEM_U8:
                printf("%u", (unsigned)((uint8_t*)arr->data)[i]);
                break;
            case ELEM_FLOAT:
                nano_rt_f64_print(stdout, ((double*)arr->data)[i]);
                break;
            default:
                printf("?");
                break;
        }
    }
    printf("]");
}

static void nl_println_array(DynArray* arr) {
    nl_print_array(arr);
    printf("\n");
}

/* ========== Array Operations (With Bounds Checking!) ========== */

static DynArray* nl_array_sort(DynArray* arr) {
    return dyn_array_sorted(arr);
}

static DynArray* nl_array_reverse(DynArray* arr) {
    if (!arr) return dyn_array_new(ELEM_INT);
    int64_t len = dyn_array_length(arr);
    ElementType t = dyn_array_get_elem_type(arr);
    DynArray* out = dyn_array_new(t);
    if (!out) return NULL;
    for (int64_t i = len - 1; i >= 0; i--) {
        switch (t) {
            case ELEM_INT:    dyn_array_push_int(out, dyn_array_get_int(arr, i)); break;
            case ELEM_FLOAT:  dyn_array_push_float(out, dyn_array_get_float(arr, i)); break;
            case ELEM_BOOL:   dyn_array_push_bool(out, dyn_array_get_bool(arr, i)); break;
            case ELEM_STRING: dyn_array_push_string(out, dyn_array_get_string(arr, i)); break;
            default: dyn_array_push_int(out, 0); break;
        }
    }
    return out;
}

static bool nl_array_contains(DynArray* arr, int64_t elem) {
    if (!arr) return false;
    int64_t len = dyn_array_length(arr);
    for (int64_t i = 0; i < len; i++) {
        if (dyn_array_get_int(arr, i) == elem) return true;
    }
    return false;
}

static int64_t nl_array_index_of(DynArray* arr, int64_t elem) {
    if (!arr) return -1;
    int64_t len = dyn_array_length(arr);
    for (int64_t i = 0; i < len; i++) {
        if (dyn_array_get_int(arr, i) == elem) return i;
    }
    return -1;
}

/* ========== End Array Operations ========== */

/* ========== End Math and Utility Built-in Functions ========== */

/* ========== Coroutine Runtime Builtins ========== */
#include "coroutine.h"

typedef struct { void *fn; int64_t args[8]; int nargs; } NlSpawnCtx;
static Value nl_coro_spawn_trampoline(void *raw, int coro_id) {
    (void)coro_id;
    NlSpawnCtx *ctx = (NlSpawnCtx *)raw;
    Value v; memset(&v, 0, sizeof(v)); v.type = VAL_INT;
    switch (ctx->nargs) {
        case 0: v.as.int_val = ((int64_t(*)(void))ctx->fn)(); break;
        case 1: v.as.int_val = ((int64_t(*)(int64_t))ctx->fn)(ctx->args[0]); break;
        case 2: v.as.int_val = ((int64_t(*)(int64_t,int64_t))ctx->fn)(ctx->args[0],ctx->args[1]); break;
        case 3: v.as.int_val = ((int64_t(*)(int64_t,int64_t,int64_t))ctx->fn)(ctx->args[0],ctx->args[1],ctx->args[2]); break;
        default: break;
    }
    return v;
}

static int64_t nl_coro_spawn_n(void *fn, int nargs, int64_t a0, int64_t a1, int64_t a2) {
    nano_scheduler_init();
    NlSpawnCtx *ctx = (NlSpawnCtx *)malloc(sizeof(NlSpawnCtx));
    if (!ctx) return -1;
    ctx->fn = fn; ctx->nargs = nargs;
    ctx->args[0] = a0; ctx->args[1] = a1; ctx->args[2] = a2;
    return (int64_t)nano_coro_spawn(nl_coro_spawn_trampoline, ctx);
}
/* nl_coro_spawn: select correct overload by argument count */
#define _nl_cs0(fn)           nl_coro_spawn_n((void*)(fn),0,0LL,0LL,0LL)
#define _nl_cs1(fn,a)         nl_coro_spawn_n((void*)(fn),1,(int64_t)(a),0LL,0LL)
#define _nl_cs2(fn,a,b)       nl_coro_spawn_n((void*)(fn),2,(int64_t)(a),(int64_t)(b),0LL)
#define _nl_cs3(fn,a,b,c)     nl_coro_spawn_n((void*)(fn),3,(int64_t)(a),(int64_t)(b),(int64_t)(c))
#define _nl_cs_pick(_1,_2,_3,_4,X,...) X
#define nl_coro_spawn(fn,...) _nl_cs_pick(fn,##__VA_ARGS__,_nl_cs3,_nl_cs2,_nl_cs1,_nl_cs0)(fn,##__VA_ARGS__)

/* nl_scheduler_run(): drain all pending coroutines */
static void nl_scheduler_run(void) {
    nano_scheduler_init();
    nano_scheduler_run_until_done();
}

/* nl_scheduler_step(): run one step */
static int64_t nl_scheduler_step(void) {
    nano_scheduler_init();
    return nano_scheduler_step() ? 1 : 0;
}

/* nl_coro_result(id): get result value of completed coroutine */
static int64_t nl_coro_result(int64_t id) {
    Value v = nano_coro_result((int)id);
    return v.as.int_val;
}

/* nl_coro_done(id): 1 if coroutine completed */
static int64_t nl_coro_done(int64_t id) {
    return nano_coro_is_done((int)id) ? 1 : 0;
}

/* nl_coro_yield(): cooperative yield hint */
static void nl_coro_yield(void) { nano_coro_yield(); }
/* ========== End Coroutine Runtime Builtins ========== */

/* ========== Enum Definitions ========== */

/* ========== End Enum Definitions ========== */

/* ========== Struct and Union Definitions ========== */

/* ========== End Struct and Union Definitions ========== */

/* ========== Auto-Generated Struct Metadata ========== */

/* ========== End Struct Metadata ========== */

/* ========== HashMap Runtime (Generated) ========== */

static uint64_t nl_hashmap_hash_string(const char *s) {
    if (!s) return 0;
    uint64_t hash = 1469598103934665603ULL;
    while (*s) { hash ^= (uint8_t)(*s++); hash *= 1099511628211ULL; }
    return hash;
}

static uint64_t nl_hashmap_hash_int(int64_t x) {
    uint64_t z = (uint64_t)x;
    z ^= z >> 33;
    z *= 0xff51afd7ed558ccdULL;
    z ^= z >> 33;
    z *= 0xc4ceb9fe1a85ec53ULL;
    z ^= z >> 33;
    return z;
}

static bool nl_hashmap_key_eq_string(const char *a, const char *b) {
    if (a == b) return true;
    if (!a || !b) return false;
    return strcmp(a, b) == 0;
}

/* (no HashMap instantiations) */

/* ========== End HashMap Runtime (Generated) ========== */

/* ========== To-String Helpers ========== */

/* To-String forward declarations */

/* ========== End To-String Helpers ========== */

/* External C function declarations */
extern DynArray* fs_walkdir(const char* _root);
extern const char* path_normalize(const char* _path);
extern const char* path_canonical(const char* _path);
extern const char* path_join(const char* _a, const char* _b);
extern const char* path_basename(const char* _path);
extern const char* path_dirname(const char* _path);
extern const char* file_read(const char* _path);
extern int64_t file_write(const char* _path, const char* _content);
extern int64_t file_append(const char* _path, const char* _content);
extern bool file_exists(const char* _path);
extern int64_t file_delete(const char* _path);

/* Forward declarations for imported module functions */
extern DynArray* fs_walkdir(const char* _root);
extern const char* path_normalize(const char* _path);
extern const char* path_canonical(const char* _path);
extern const char* path_join(const char* _a, const char* _b);
extern const char* path_basename(const char* _path);
extern const char* path_dirname(const char* _path);
extern const char* path_relpath(const char* _target, const char* _base);
extern const char* file_read(const char* _path);
extern int64_t file_write(const char* _path, const char* _content);
extern int64_t file_append(const char* _path, const char* _content);
extern bool file_exists(const char* _path);
extern int64_t file_delete(const char* _path);
extern int64_t fs_mkdir_p(const char* _path);
extern int64_t file_copy(const char* _src, const char* _dst);
extern int64_t dir_copy(const char* _src, const char* _dst);
extern DynArray* std_fs__walkdir(const char* root);
extern const char* std_fs__normalize(const char* path);
extern const char* std_fs__canonical(const char* path);
extern const char* std_fs__join(const char* a, const char* b);
extern const char* std_fs__basename(const char* path);
extern const char* std_fs__dirname(const char* path);
extern const char* std_fs__relpath(const char* target, const char* base);
extern const char* std_fs__cwd();
extern bool std_fs__glob_match_impl(const char* pattern, int64_t pi, const char* text, int64_t ti);
extern bool std_fs__glob_match(const char* pattern, const char* text);
extern DynArray* std_fs__glob(const char* root, const char* pattern);
extern const char* std_fs__read(const char* path);
extern int64_t std_fs__write(const char* path, const char* content);
extern int64_t std_fs__append(const char* path, const char* content);
extern bool std_fs__exists(const char* path);
extern int64_t std_fs__delete(const char* path);
extern int64_t std_fs__mkdir_p(const char* path);
extern int64_t std_fs__copy_file(const char* src, const char* dst);
extern int64_t std_fs__copy_dir(const char* src, const char* dst);

/* Forward declarations for program functions */
static const char* generators__template_path(const char* name);
static int64_t generators__index_of(const char* text, const char* needle);
static const char* generators__replace_once(const char* text, const char* needle, const char* replacement);
static const char* generators__replace_all(const char* text, const char* needle, const char* replacement);
static bool generators__all_digits(const char* text);
static int64_t generators__deck_cipher(const char* id);
static const char* generators__deck_op(const char* id, const char* category);
static DynArray* generators__manifest_ids();
static bool generators__has_id(DynArray* cards, const char* id);
static DynArray* generators__book_cards();
DynArray* generators__deck_cards();
static const char* generators__card_field_at(const char* record, int64_t position);
static const char* generators__card_record(const char* id);
static const char* generators__card_field(const char* id, int64_t position);
static const char* generators__card_op(const char* id);
const char* generators__marker_for(const char* id);
static bool generators__is_k71(const char* id);
static const char* generators__trim_marks(const char* value);
const char* generators__safe_id(const char* id);
static const char* generators__note_book(const char* note);
static bool generators__is_assumed_id(const char* id);
static bool generators__deck_has_placeholder(const char* deck);
const char* generators__build_deck(const char* id, const char* category, const char* note);
static int64_t generators__all_cards_ok();
const char* generators__build_ini(const char* id, const char* run_id);
const char* generators__expected_text(const char* id);
const char* generators__markers_text(const char* id);
const char* generators__evidence_stub(const char* id, const char* note);
static int64_t generators__main();

/* Top-level globals */

static const char* generators__template_path(const char* name) {
#line 7 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    return ({ __auto_type __nl_arg_68_0 = "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/_template/"; __auto_type __nl_arg_68_1 = name; nl_str_concat(__nl_arg_68_0, __nl_arg_68_1); });
}

static int64_t generators__index_of(const char* text, const char* needle) {
#line 15 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    int64_t n = ({ __auto_type __nl_arg_69_0 = text; nl_cstr_length(__nl_arg_69_0); });
#line 16 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    int64_t m = ({ __auto_type __nl_arg_70_0 = needle; nl_cstr_length(__nl_arg_70_0); });
#line 17 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    if ((m) == (0LL))     {
#line 17 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
        return 0LL;
    }
#line 18 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    if ((n) < (m))     {
#line 18 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
        return -1LL;
    }
#line 19 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    int64_t i = 0LL;
#line 20 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    while ((i) <= (((n) - (m))))     {
#line 21 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
        if ((strcmp(({ __auto_type __nl_arg_71_0 = text; __auto_type __nl_arg_71_1 = i; __auto_type __nl_arg_71_2 = m; nl_str_substring(__nl_arg_71_0, __nl_arg_71_1, __nl_arg_71_2); }), needle) == 0))         {
#line 21 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
            return i;
        }
#line 22 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
        i = ((i) + (1LL));
    }
#line 24 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    return -1LL;
}

static const char* generators__replace_once(const char* text, const char* needle, const char* replacement) {
#line 35 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    int64_t pos = ({ __auto_type __nl_arg_72_0 = text; __auto_type __nl_arg_72_1 = needle; generators__index_of(__nl_arg_72_0, __nl_arg_72_1); });
#line 36 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    if ((pos) < (0LL))     {
#line 36 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
        return text;
    }
#line 37 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    int64_t width = ({ __auto_type __nl_arg_73_0 = needle; nl_cstr_length(__nl_arg_73_0); });
#line 38 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    int64_t tail = ((pos) + (width));
#line 39 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    return ({ __auto_type __nl_arg_74_0 = ({ __auto_type __nl_arg_75_0 = ({ __auto_type __nl_arg_76_0 = text; __auto_type __nl_arg_76_1 = 0LL; __auto_type __nl_arg_76_2 = pos; nl_str_substring(__nl_arg_76_0, __nl_arg_76_1, __nl_arg_76_2); }); __auto_type __nl_arg_75_1 = replacement; nl_str_concat(__nl_arg_75_0, __nl_arg_75_1); }); __auto_type __nl_arg_74_1 = ({ __auto_type __nl_arg_77_0 = text; __auto_type __nl_arg_77_1 = tail; __auto_type __nl_arg_77_2 = ((({ __auto_type __nl_arg_78_0 = text; nl_cstr_length(__nl_arg_78_0); })) - (tail)); nl_str_substring(__nl_arg_77_0, __nl_arg_77_1, __nl_arg_77_2); }); nl_str_concat(__nl_arg_74_0, __nl_arg_74_1); });
}

static const char* generators__replace_all(const char* text, const char* needle, const char* replacement) {
#line 49 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    const char* out = text;
#line 50 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    int64_t count = 0LL;
#line 51 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    while ((count) < (16LL))     {
#line 52 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
        if ((({ __auto_type __nl_arg_79_0 = out; __auto_type __nl_arg_79_1 = needle; generators__index_of(__nl_arg_79_0, __nl_arg_79_1); })) < (0LL))         {
#line 52 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
            return out;
        }
#line 53 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
        out = ({ __auto_type __nl_arg_80_0 = out; __auto_type __nl_arg_80_1 = needle; __auto_type __nl_arg_80_2 = replacement; generators__replace_once(__nl_arg_80_0, __nl_arg_80_1, __nl_arg_80_2); });
#line 54 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
        if (({ __auto_type __nl_arg_81_0 = replacement; __auto_type __nl_arg_81_1 = needle; nl_str_contains(__nl_arg_81_0, __nl_arg_81_1); }))         {
#line 54 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
            return out;
        }
#line 55 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
        count = ((count) + (1LL));
    }
#line 57 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    return out;
}

static bool generators__all_digits(const char* text) {
#line 66 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    int64_t n = ({ __auto_type __nl_arg_82_0 = text; nl_cstr_length(__nl_arg_82_0); });
#line 67 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    if ((n) == (0LL))     {
#line 67 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
        return false;
    }
#line 68 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    int64_t i = 0LL;
#line 69 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    while ((i) < (n))     {
#line 70 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
        int64_t c = ({ __auto_type __nl_arg_83_0 = text; __auto_type __nl_arg_83_1 = i; char_at(__nl_arg_83_0, __nl_arg_83_1); });
#line 71 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
        if ((!((((c) >= (48LL)) && ((c) <= (57LL))))))         {
#line 71 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
            return false;
        }
#line 72 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
        i = ((i) + (1LL));
    }
#line 74 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    return true;
}

static int64_t generators__deck_cipher(const char* id) {
#line 84 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    int64_t hash = 7LL;
#line 85 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    int64_t n = ({ __auto_type __nl_arg_84_0 = id; nl_cstr_length(__nl_arg_84_0); });
#line 86 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    int64_t i = 0LL;
#line 87 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    while ((i) < (n))     {
#line 88 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
        hash = nano_rt_imod(((((hash) * (31LL))) + (({ __auto_type __nl_arg_85_0 = id; __auto_type __nl_arg_85_1 = i; char_at(__nl_arg_85_0, __nl_arg_85_1); }))), 900000LL);
#line 89 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
        i = ((i) + (1LL));
    }
#line 91 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    int64_t cipher = ((hash) + (100000LL));
#line 92 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    if ((cipher) == (419999LL))     {
#line 92 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
        return 419998LL;
    }
#line 93 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    return cipher;
}

static const char* generators__deck_op(const char* id, const char* category) {
#line 106 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    if ((((strcmp(category, "") != 0)) && ((strcmp(category, "extractcodes") != 0))))     {
#line 106 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
        return "";
    }
#line 107 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    if ((strcmp(id, "X01") == 0))     {
#line 107 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
        return "050 0000";
    }
#line 108 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    if ((strcmp(id, "X02") == 0))     {
#line 108 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
        return "050 0001";
    }
#line 109 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    if ((strcmp(id, "X03") == 0))     {
#line 109 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
        return "050 0002";
    }
#line 110 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    if ((strcmp(id, "X05") == 0))     {
#line 110 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
        return "050 0004";
    }
#line 111 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    if ((strcmp(id, "X32") == 0))     {
#line 111 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
        return "050 0133";
    }
#line 112 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    if ((strcmp(id, "T063-0000") == 0))     {
#line 112 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
        return "063 0000";
    }
#line 113 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    if ((strcmp(id, "T064-0000") == 0))     {
#line 113 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
        return "064 0000";
    }
#line 114 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    if ((strcmp(id, "T064-0001") == 0))     {
#line 114 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
        return "064 0001";
    }
#line 115 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    if ((((({ __auto_type __nl_arg_86_0 = id; nl_cstr_length(__nl_arg_86_0); })) == (9LL)) && ((strcmp(({ __auto_type __nl_arg_87_0 = id; __auto_type __nl_arg_87_1 = 0LL; __auto_type __nl_arg_87_2 = 5LL; nl_str_substring(__nl_arg_87_0, __nl_arg_87_1, __nl_arg_87_2); }), "T062-") == 0))))     {
#line 116 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
        const char* suffix = ({ __auto_type __nl_arg_88_0 = id; __auto_type __nl_arg_88_1 = 5LL; __auto_type __nl_arg_88_2 = 4LL; nl_str_substring(__nl_arg_88_0, __nl_arg_88_1, __nl_arg_88_2); });
#line 117 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
        if (({ __auto_type __nl_arg_89_0 = suffix; generators__all_digits(__nl_arg_89_0); }))         {
#line 117 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
            return ({ __auto_type __nl_arg_90_0 = "062 "; __auto_type __nl_arg_90_1 = suffix; nl_str_concat(__nl_arg_90_0, __nl_arg_90_1); });
        }
    }
#line 119 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    if ((((({ __auto_type __nl_arg_91_0 = id; nl_cstr_length(__nl_arg_91_0); })) == (7LL)) && ((strcmp(({ __auto_type __nl_arg_92_0 = id; __auto_type __nl_arg_92_1 = 0LL; __auto_type __nl_arg_92_2 = 5LL; nl_str_substring(__nl_arg_92_0, __nl_arg_92_1, __nl_arg_92_2); }), "T133-") == 0))))     {
#line 120 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
        const char* suffix = ({ __auto_type __nl_arg_93_0 = id; __auto_type __nl_arg_93_1 = 5LL; __auto_type __nl_arg_93_2 = 2LL; nl_str_substring(__nl_arg_93_0, __nl_arg_93_1, __nl_arg_93_2); });
#line 121 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
        if (({ __auto_type __nl_arg_94_0 = suffix; generators__all_digits(__nl_arg_94_0); }))         {
#line 121 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
            return "050 0133";
        }
    }
#line 123 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    return "";
}

static DynArray* generators__manifest_ids() {
#line 138 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    return dynarray_literal_string(359, "X01", "X02", "X03", "X04", "X05", "X06", "X07", "X08", "X09", "X10", "X11", "X12", "X13", "X14", "X15", "X16", "X17", "X18", "X19", "X20", "X21", "X22", "X23", "X24", "X25", "X26", "X27", "X28", "X29", "X30", "X31", "X32", "X33", "X34", "X35", "X36", "X37", "X38", "T062-0000", "T062-0040", "T062-0043", "T062-0044", "T062-0045", "T062-0046", "T062-0047", "T062-0050", "T062-0051", "T062-0052", "T062-0053", "T062-0054", "T062-0055", "T062-0056", "T062-0057", "T062-0060", "T062-0061", "T062-0063", "T062-0064", "T062-0065", "T062-0066", "T062-0070", "T062-0071", "T062-0072", "T062-0073", "T062-0074", "T062-0075", "T062-0076", "T062-0101", "T062-0102", "T062-0103", "T062-0105", "T062-0117", "T062-0123", "T062-0125", "T062-0126", "T062-0130", "T062-0010", "T062-0067", "T062-0104", "T062-0110", "T063-0000", "T063-0001", "T063-0002", "T063-0003", "T063-0004", "T063-01", "T063-02", "T063-03", "T063-04", "T063-05", "T063-06", "T063-07", "T063-10", "T063-11", "T063-12", "T063-13", "T063-14", "T063-15", "T063-16", "T063-17", "T063-30", "T063-31", "T064-0000", "T064-0001", "T070-01", "T070-02", "T071-01", "T071-02", "T071-03", "T072-01", "T072-02", "T072-03", "T072-04", "T072-05", "T072-06", "T072-07", "T072-08", "T072-09", "T072-10", "T073-01", "T073-02", "T073-03", "T074-01", "T075-01", "T076-01", "T076-02", "T077-01", "T133-01", "T133-02", "T133-03", "T133-04", "T133-05", "T133-06", "T133-07", "T133-08", "T133-09", "T133-10", "T133-11", "T133-12", "T133-NEG-256", "D01", "D02", "D03", "D04", "D05", "D06", "D07", "D08", "D09", "D10", "D11", "D12", "D13", "D14", "D15", "D16", "D17", "D18", "D19", "D20", "D21", "D22", "D23", "D24", "D25", "D26", "D27", "D28", "D29", "D30", "D31", "D32", "D33", "D34", "D35", "D36", "D37", "D38", "D39", "D40", "D41", "D42", "D43", "D44", "D45", "D46", "DX01", "DX02", "DX03", "DX04", "DX05", "TC-A01", "TC-A02", "TC-A03", "TC-A04", "TC-A05", "TC-A06", "TC-A07", "TC-A08", "TC-A09", "TC-A10", "TC-A11", "TC-A12", "TC-A13", "TC-PAS-01", "TC-PAS-02", "TC-PAS-03", "TC-PAS-04", "TC-PAS-05", "TC-PAS-06", "TC-PAS-07", "TC-PAS-08", "TC-PAS-09", "TC-PAS-10", "TC-PAS-11", "TC-PAS-12", "TC-RIGHT-01", "TC-RIGHT-02", "TC-RIGHT-03", "TC-RIGHT-04", "TC-RIGHT-05", "TC-RIGHT-06", "TC-RIGHT-07", "TC-CODE-01", "TC-CODE-02", "TC-CODE-03", "TC-CODE-04", "TC-CODE-05", "TC-BOOK-01", "TC-BOOK-02", "TC-BOOK-03", "B01", "B02", "B03", "B04", "B05", "B06", "B07", "B08", "B09", "B10", "B11", "B12", "B13", "B14", "B15", "Z01", "Z02", "Z03", "Z04", "Z05", "Z06", "Z07", "Z08", "Z09", "F01", "F02", "F03", "F04", "F05", "F06", "S01", "S02", "S03", "S04", "S05", "S06", "S07", "ZD01", "ZD02", "ZD03", "ZD04", "ZD05", "ZD06", "ZD07", "TC-01", "TC-02", "TC-03", "TC-04", "TC-05", "TC-06", "TC-07", "TC-08", "TC-09", "TC-10", "TC-11", "TC-12", "TC-13", "TC-14", "TC-15", "TC-16", "TC-17", "TC-18", "TC-19", "TC-20", "TC-21", "TC-22", "TC-23", "TC-24", "TC-25", "TC-26", "TC-27", "TC-28", "TC-29", "TC-30", "TC-31", "TC-32", "TC-33", "TC-34", "TC-35", "TC-36", "R1-rpg_features", "R1-rpg_bare", "R1-rpg_deck", "R1-gp_irq", "R1-gp_star", "R1-gp_fig", "R2-dudka", "TRAP-2222-MISSING", "TRAP-2052-MISSING", "TRAP-WARN-EXIT-0", "TRAP-DKS-SOLO", "TRAP-BAD-SHA", "KV01", "KV02", "KV03", "KV04", "KV05", "KV06", "KV07", "KV08", "KV09", "KV10", "KV11", "KV12", "KV13", "KV14", "KV15", "K01", "K02", "K03", "K04", "K05", "K06", "K07", "K08", "K09", "K10", "K11", "K12", "K13", "K14", "A01", "A02", "A03", "A04", "E01", "E02", "E03", "E04");
}

static bool generators__has_id(DynArray* cards, const char* id) {
#line 238 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    int64_t n = ({ __auto_type __nl_arg_95_0 = cards; dyn_array_length(__nl_arg_95_0); });
#line 239 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    int64_t i = 0LL;
#line 240 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    while ((i) < (n))     {
#line 241 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
        if (({ __auto_type __nl_arg_96_0 = ({ __auto_type __nl_arg_97_0 = nl_array_at_string(cards, i); __auto_type __nl_arg_97_1 = 0LL; generators__card_field_at(__nl_arg_97_0, __nl_arg_97_1); }); __auto_type __nl_arg_96_1 = id; nl_str_equals(__nl_arg_96_0, __nl_arg_96_1); }))         {
#line 241 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
            return true;
        }
#line 242 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
        i = ((i) + (1LL));
    }
#line 244 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    return false;
}

static DynArray* generators__book_cards() {
#line 259 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    return dynarray_literal_string(86, "X01|050|0000|0417|CM=SIN", "X02|050|0001|0604|CM=COS", "X03|050|0002|0610|CM=SQRT", "X04|050|0003|0417|CM=ARCTG", "X05|050|0004|0417|CM=ARCSIN", "X06|050|0005|0417|CM=LN", "X07|050|0006|0417|CM=EXP", "X08|050|0007|0417|CM=ENTIER", "X09|050|0101|0417|КОНЕЦ ЗАДАЧИ", "X10|050|0114|0417|ДАТА", "X11|050|0120|0417|КОНЕЦ ЗАДАЧИ", "X12|050|0140|0417|КОНЕЦ ЗАДАЧИ", "X13|051|0000|0417|CM=SIN", "X14|051|0001|0604|CM=COS", "X15|052|7777|0417|КОНЕЦ ЗАДАЧИ", "X16|053|0000|0417|КОНЕЦ ЗАДАЧИ", "X17|053|0010|0417|КОНЕЦ ЗАДАЧИ", "X18|050|0000|0417|ТОЧНОСТЬ 1.5Е-12", "X19|053|0020|0417|КОНЕЦ ЗАДАЧИ", "X20|053|0030|0417|КОНЕЦ ЗАДАЧИ", "X21|053|0040|0417|КОНЕЦ ЗАДАЧИ", "X22|053|0050|0417|КОНЕЦ ЗАДАЧИ", "X23|053|0060|0417|КОНЕЦ ЗАДАЧИ", "X24|053|0070|0417|КОНЕЦ ЗАДАЧИ", "X25|054|0000|0417|CM=ARCSIN", "X26|055|0000|0417|КОНЕЦ ЗАДАЧИ", "X27|056|0000|0417|КОНЕЦ ЗАДАЧИ", "X28|057|0000|0417|КОНЕЦ ЗАДАЧИ", "X29|050|0106|0417|КОНЕЦ ЗАДАЧИ", "X30|050|0116|0417|КОНЕЦ ЗАДАЧИ", "X31|050|0117|0417|КОНЕЦ ЗАДАЧИ", "X32|050|0133|20|КОНЕЦ ЗАДАЧИ", "X33|050|1201|71717|КОНЕЦ ЗАДАЧИ", "X34|050|1200|71717|AV", "X35|050|1205|71717|ГРАФИК", "X36|050|1206|71717|БОБН", "X37|050|1207|71717|ЗАХВ", "X38|050|7600|0417|КОНЕЦ ЗАДАЧИ", "T133-01|050|0133|7703|обр133", "T133-02|050|0133|0060|гшпрп", "T133-03|050|0133|3260|успрп8", "T133-04|050|0133|17|э133ош", "T133-05|050|0133|41|э133ош", "T133-06|050|0133|20|нетест", "T133-07|050|0133|40|E24", "T133-08|050|0133|7707|обр133ж", "T133-09|050|0133|0124|э133ош", "T133-10|050|0133|7777|э133ош", "T133-11|050|0133|0133|7/7", "T133-12|050|0133|4033|E24", "T062-0040|062|0040|0|ЗАПВЫХ", "T062-0043|062|0043|0|ЗАХЗАН", "T062-0076|062|0076|0|ЕИНКО", "T062-0130|062|0130|0|ОТКАЗ", "T063-0000|063|0000|0|НЕАРХ", "T064-0000|064|0000|0|E41", "T064-0001|064|0001|1|E41", "T070-01|070|0000|0|КЛЮЧРЗ", "T073-01|073|0000|0|ЭКВВОД", "T074-01|074|0000|0|КОНЕЦ ЗАДАЧИ +000000000000", "T075-01|075|0000|0|КОМСВ", "T077-01|077|0000|0|НТЖ КЛЮЧ", "D01|000|0000|0|ЕСТЬ", "D03|000|0000|0|ДАЙ СМЕ", "D19|000|0000|0|ОШВР", "D29|000|0000|0|ЗНЕТ", "D32|000|0000|0|УСТ/ОТМ", "D41|000|0000|0|ВАМ НЕЛЬЗЯ", "TC-PAS-01|000|0000|9|ОЗУ 9", "TC-PAS-02|000|0000|240|ВРЕ 240", "TC-PAS-03|000|0000|63|ВХО 63", "B01|000|0000|0|CM1П:00.00.ЭBM-3", "B08|000|0000|0|117A", "B10|000|0000|0|HET Б002052", "Z03|000|0000|0|ДЛИНА ПРОГ", "Z04|000|0000|0|UNVERIFIED-BY-DISK", "F02|000|0000|0417|1755574677547300", "F03|000|0000|0604|3712525252434043", "TC-02|000|0000|1|В0", "TC-09|000|0000|128|ТАБКОД", "TC-14|050|0133|40|слркс0", "KV01|050|0133|3700|ЗАПУЩЕН ТЕСТ КОНВОЙ", "KV08|050|0133|24|пб БМВ", "KV14|050|0133|0|АНОП", "A01|070|0000|0|СЕМАРХ", "E01|000|0000|3|Э256К");
}

DynArray* generators__deck_cards() {
#line 356 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    DynArray* out = dyn_array_new(ELEM_STRING);
#line 357 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    DynArray* books = ({ generators__book_cards(); });
#line 358 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    int64_t i = 0LL;
#line 359 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    while ((i) < (({ __auto_type __nl_arg_99_0 = books; dyn_array_length(__nl_arg_99_0); })))     {
#line 360 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
        out = ({ __auto_type __nl_arg_100_0 = out; __auto_type __nl_arg_100_1 = ({ __auto_type __nl_arg_101_0 = ({ __auto_type __nl_arg_102_0 = nl_array_at_string(books, i); __auto_type __nl_arg_102_1 = 0LL; generators__card_field_at(__nl_arg_102_0, __nl_arg_102_1); }); generators__card_record(__nl_arg_101_0); }); dyn_array_push_string(__nl_arg_100_0, __nl_arg_100_1); });
#line 361 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
        i = ((i) + (1LL));
    }
#line 363 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    DynArray* ids = ({ generators__manifest_ids(); });
#line 364 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    i = 0LL;
#line 365 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    while ((i) < (({ __auto_type __nl_arg_104_0 = ids; dyn_array_length(__nl_arg_104_0); })))     {
#line 366 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
        const char* id = nl_array_at_string(ids, i);
#line 367 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
        if ((!({ __auto_type __nl_arg_105_0 = books; __auto_type __nl_arg_105_1 = id; generators__has_id(__nl_arg_105_0, __nl_arg_105_1); })))         {
#line 368 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
            out = ({ __auto_type __nl_arg_106_0 = out; __auto_type __nl_arg_106_1 = ({ __auto_type __nl_arg_107_0 = id; generators__card_record(__nl_arg_107_0); }); dyn_array_push_string(__nl_arg_106_0, __nl_arg_106_1); });
        }
#line 370 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
        i = ((i) + (1LL));
    }
#line 372 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    return out;
}

static const char* generators__card_field_at(const char* record, int64_t position) {
#line 383 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    const char* rest = record;
#line 384 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    int64_t i = 0LL;
#line 385 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    while ((i) < (position))     {
#line 386 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
        int64_t pos = ({ __auto_type __nl_arg_108_0 = rest; __auto_type __nl_arg_108_1 = "|"; generators__index_of(__nl_arg_108_0, __nl_arg_108_1); });
#line 387 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
        if ((pos) < (0LL))         {
#line 387 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
            return "";
        }
#line 388 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
        rest = ({ __auto_type __nl_arg_109_0 = rest; __auto_type __nl_arg_109_1 = ((pos) + (1LL)); __auto_type __nl_arg_109_2 = ((({ __auto_type __nl_arg_110_0 = rest; nl_cstr_length(__nl_arg_110_0); })) - (((pos) + (1LL)))); nl_str_substring(__nl_arg_109_0, __nl_arg_109_1, __nl_arg_109_2); });
#line 389 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
        i = ((i) + (1LL));
    }
#line 391 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    int64_t end_pos = ({ __auto_type __nl_arg_111_0 = rest; __auto_type __nl_arg_111_1 = "|"; generators__index_of(__nl_arg_111_0, __nl_arg_111_1); });
#line 392 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    if ((end_pos) < (0LL))     {
#line 392 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
        return rest;
    }
#line 393 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    return ({ __auto_type __nl_arg_112_0 = rest; __auto_type __nl_arg_112_1 = 0LL; __auto_type __nl_arg_112_2 = end_pos; nl_str_substring(__nl_arg_112_0, __nl_arg_112_1, __nl_arg_112_2); });
}

static const char* generators__card_record(const char* id) {
#line 406 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    DynArray* books = ({ generators__book_cards(); });
#line 407 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    int64_t i = 0LL;
#line 408 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    while ((i) < (({ __auto_type __nl_arg_114_0 = books; dyn_array_length(__nl_arg_114_0); })))     {
#line 409 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
        const char* record = nl_array_at_string(books, i);
#line 410 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
        if (({ __auto_type __nl_arg_115_0 = ({ __auto_type __nl_arg_116_0 = record; __auto_type __nl_arg_116_1 = 0LL; generators__card_field_at(__nl_arg_116_0, __nl_arg_116_1); }); __auto_type __nl_arg_115_1 = id; nl_str_equals(__nl_arg_115_0, __nl_arg_115_1); }))         {
#line 411 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
            return ({ __auto_type __nl_arg_117_0 = record; __auto_type __nl_arg_117_1 = "|BOOK"; nl_str_concat(__nl_arg_117_0, __nl_arg_117_1); });
        }
#line 413 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
        i = ((i) + (1LL));
    }
#line 415 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    DynArray* ids = ({ generators__manifest_ids(); });
#line 416 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    i = 0LL;
#line 417 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    while ((i) < (({ __auto_type __nl_arg_119_0 = ids; dyn_array_length(__nl_arg_119_0); })))     {
#line 418 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
        if (({ __auto_type __nl_arg_120_0 = nl_array_at_string(ids, i); __auto_type __nl_arg_120_1 = id; nl_str_equals(__nl_arg_120_0, __nl_arg_120_1); }))         {
#line 419 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
            return ({ __auto_type __nl_arg_121_0 = id; __auto_type __nl_arg_121_1 = "|000|0000|0|ОШИБОК=0000|ASSUMED"; nl_str_concat(__nl_arg_121_0, __nl_arg_121_1); });
        }
#line 421 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
        i = ((i) + (1LL));
    }
#line 423 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    return "";
}

static const char* generators__card_field(const char* id, int64_t position) {
#line 432 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    const char* record = ({ __auto_type __nl_arg_122_0 = id; generators__card_record(__nl_arg_122_0); });
#line 433 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    if (({ __auto_type __nl_arg_123_0 = record; __auto_type __nl_arg_123_1 = ""; nl_str_equals(__nl_arg_123_0, __nl_arg_123_1); }))     {
#line 433 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
        return "";
    }
#line 434 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    return ({ __auto_type __nl_arg_124_0 = record; __auto_type __nl_arg_124_1 = position; generators__card_field_at(__nl_arg_124_0, __nl_arg_124_1); });
}

static const char* generators__card_op(const char* id) {
#line 445 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    const char* ecc = ({ __auto_type __nl_arg_125_0 = id; __auto_type __nl_arg_125_1 = 1LL; generators__card_field(__nl_arg_125_0, __nl_arg_125_1); });
#line 446 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    if (({ __auto_type __nl_arg_126_0 = ecc; __auto_type __nl_arg_126_1 = ""; nl_str_equals(__nl_arg_126_0, __nl_arg_126_1); }))     {
#line 446 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
        return "";
    }
#line 447 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    return ({ __auto_type __nl_arg_127_0 = ecc; __auto_type __nl_arg_127_1 = ({ __auto_type __nl_arg_128_0 = " "; __auto_type __nl_arg_128_1 = ({ __auto_type __nl_arg_129_0 = id; __auto_type __nl_arg_129_1 = 2LL; generators__card_field(__nl_arg_129_0, __nl_arg_129_1); }); nl_str_concat(__nl_arg_128_0, __nl_arg_128_1); }); nl_str_concat(__nl_arg_127_0, __nl_arg_127_1); });
}

const char* generators__marker_for(const char* id) {
#line 457 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    const char* marker = ({ __auto_type __nl_arg_130_0 = id; __auto_type __nl_arg_130_1 = 4LL; generators__card_field(__nl_arg_130_0, __nl_arg_130_1); });
#line 458 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    if (({ __auto_type __nl_arg_131_0 = marker; __auto_type __nl_arg_131_1 = ""; nl_str_equals(__nl_arg_131_0, __nl_arg_131_1); }))     {
#line 458 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
        return "ОШИБОК=0000";
    }
#line 459 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    return marker;
}

static bool generators__is_k71(const char* id) {
#line 472 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    int64_t n = ({ __auto_type __nl_arg_132_0 = id; nl_cstr_length(__nl_arg_132_0); });
#line 473 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    if ((((n) == (4LL)) && ((strcmp(({ __auto_type __nl_arg_133_0 = id; __auto_type __nl_arg_133_1 = 0LL; __auto_type __nl_arg_133_2 = 2LL; nl_str_substring(__nl_arg_133_0, __nl_arg_133_1, __nl_arg_133_2); }), "KV") == 0))))     {
#line 474 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
        if (({ __auto_type __nl_arg_134_0 = ({ __auto_type __nl_arg_135_0 = id; __auto_type __nl_arg_135_1 = 2LL; __auto_type __nl_arg_135_2 = 2LL; nl_str_substring(__nl_arg_135_0, __nl_arg_135_1, __nl_arg_135_2); }); generators__all_digits(__nl_arg_134_0); }))         {
#line 474 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
            return true;
        }
    }
#line 476 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    if ((((n) == (3LL)) && (({ __auto_type __nl_arg_136_0 = ({ __auto_type __nl_arg_137_0 = id; __auto_type __nl_arg_137_1 = 1LL; __auto_type __nl_arg_137_2 = 2LL; nl_str_substring(__nl_arg_137_0, __nl_arg_137_1, __nl_arg_137_2); }); generators__all_digits(__nl_arg_136_0); }))))     {
#line 477 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
        const char* prefix = ({ __auto_type __nl_arg_138_0 = id; __auto_type __nl_arg_138_1 = 0LL; __auto_type __nl_arg_138_2 = 1LL; nl_str_substring(__nl_arg_138_0, __nl_arg_138_1, __nl_arg_138_2); });
#line 478 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
        if ((((strcmp(prefix, "K") == 0)) || ((((strcmp(prefix, "A") == 0)) || ((strcmp(prefix, "E") == 0))))))         {
#line 478 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
            return true;
        }
    }
#line 480 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    if ((strcmp(id, "T133-07") == 0))     {
#line 480 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
        return true;
    }
#line 481 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    if ((strcmp(id, "T133-08") == 0))     {
#line 481 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
        return true;
    }
#line 482 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    if ((strcmp(id, "T133-12") == 0))     {
#line 482 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
        return true;
    }
#line 483 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    if ((strcmp(id, "T076-01") == 0))     {
#line 483 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
        return true;
    }
#line 484 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    if ((strcmp(id, "T076-02") == 0))     {
#line 484 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
        return true;
    }
#line 485 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    if ((strcmp(id, "T072-10") == 0))     {
#line 485 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
        return true;
    }
#line 486 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    if ((strcmp(id, "X34") == 0))     {
#line 486 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
        return true;
    }
#line 487 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    if ((strcmp(id, "X35") == 0))     {
#line 487 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
        return true;
    }
#line 488 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    if ((strcmp(id, "X36") == 0))     {
#line 488 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
        return true;
    }
#line 489 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    if ((strcmp(id, "X37") == 0))     {
#line 489 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
        return true;
    }
#line 490 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    return false;
}

static const char* generators__trim_marks(const char* value) {
#line 504 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    const char* out = value;
#line 505 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    bool leading = true;
#line 506 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    while (((leading) && ((({ __auto_type __nl_arg_139_0 = out; nl_cstr_length(__nl_arg_139_0); })) > (0LL))))     {
#line 507 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
        int64_t first = ({ __auto_type __nl_arg_140_0 = out; __auto_type __nl_arg_140_1 = 0LL; char_at(__nl_arg_140_0, __nl_arg_140_1); });
#line 508 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
        if ((((first) == (46LL)) || ((((first) == (45LL)) || ((first) == (95LL))))))         {
#line 509 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
            out = ({ __auto_type __nl_arg_141_0 = out; __auto_type __nl_arg_141_1 = 1LL; __auto_type __nl_arg_141_2 = ((({ __auto_type __nl_arg_142_0 = out; nl_cstr_length(__nl_arg_142_0); })) - (1LL)); nl_str_substring(__nl_arg_141_0, __nl_arg_141_1, __nl_arg_141_2); });
        }
        else         {
#line 511 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
            leading = false;
        }
    }
#line 514 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    while ((({ __auto_type __nl_arg_143_0 = out; nl_cstr_length(__nl_arg_143_0); })) > (0LL))     {
#line 515 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
        int64_t last_pos = ((({ __auto_type __nl_arg_144_0 = out; nl_cstr_length(__nl_arg_144_0); })) - (1LL));
#line 516 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
        int64_t last = ({ __auto_type __nl_arg_145_0 = out; __auto_type __nl_arg_145_1 = last_pos; char_at(__nl_arg_145_0, __nl_arg_145_1); });
#line 517 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
        if ((((last) == (46LL)) || ((((last) == (45LL)) || ((last) == (95LL))))))         {
#line 518 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
            out = ({ __auto_type __nl_arg_146_0 = out; __auto_type __nl_arg_146_1 = 0LL; __auto_type __nl_arg_146_2 = last_pos; nl_str_substring(__nl_arg_146_0, __nl_arg_146_1, __nl_arg_146_2); });
        }
        else         {
#line 519 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
            return out;
        }
    }
#line 521 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    return out;
}

const char* generators__safe_id(const char* id) {
#line 532 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    int64_t n = ({ __auto_type __nl_arg_147_0 = id; nl_cstr_length(__nl_arg_147_0); });
#line 533 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    const char* out = "";
#line 534 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    int64_t i = 0LL;
#line 535 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    while ((i) < (n))     {
#line 536 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
        int64_t c = ({ __auto_type __nl_arg_148_0 = id; __auto_type __nl_arg_148_1 = i; char_at(__nl_arg_148_0, __nl_arg_148_1); });
#line 537 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
        if ((((((c) >= (65LL)) && ((c) <= (90LL)))) || ((((((c) >= (97LL)) && ((c) <= (122LL)))) || ((((((c) >= (48LL)) && ((c) <= (57LL)))) || ((((c) == (95LL)) || ((((c) == (46LL)) || ((c) == (45LL))))))))))))         {
#line 538 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
            out = ({ __auto_type __nl_arg_149_0 = out; __auto_type __nl_arg_149_1 = ({ __auto_type __nl_arg_150_0 = c; string_from_char(__nl_arg_150_0); }); nl_str_concat(__nl_arg_149_0, __nl_arg_149_1); });
        }
        else         {
#line 540 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
            out = ({ __auto_type __nl_arg_151_0 = out; __auto_type __nl_arg_151_1 = "_"; nl_str_concat(__nl_arg_151_0, __nl_arg_151_1); });
        }
#line 542 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
        i = ((i) + (1LL));
    }
#line 544 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    out = ({ __auto_type __nl_arg_152_0 = out; generators__trim_marks(__nl_arg_152_0); });
#line 545 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    if ((({ __auto_type __nl_arg_153_0 = out; nl_cstr_length(__nl_arg_153_0); })) > (80LL))     {
#line 545 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
        out = ({ __auto_type __nl_arg_154_0 = out; __auto_type __nl_arg_154_1 = 0LL; __auto_type __nl_arg_154_2 = 80LL; nl_str_substring(__nl_arg_154_0, __nl_arg_154_1, __nl_arg_154_2); });
    }
#line 546 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    if ((({ __auto_type __nl_arg_155_0 = out; nl_cstr_length(__nl_arg_155_0); })) == (0LL))     {
#line 546 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
        return "test";
    }
#line 547 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    return out;
}

static const char* generators__note_book(const char* note) {
#line 559 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    int64_t n = ({ __auto_type __nl_arg_156_0 = note; nl_cstr_length(__nl_arg_156_0); });
#line 560 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    if ((n) == (0LL))     {
#line 560 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
        return "docs/TEST_SUITE.md:NNNN";
    }
#line 561 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    int64_t colon = ({ __auto_type __nl_arg_157_0 = note; __auto_type __nl_arg_157_1 = ":"; generators__index_of(__nl_arg_157_0, __nl_arg_157_1); });
#line 562 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    if ((colon) >= (0LL))     {
#line 563 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
        const char* after = ({ __auto_type __nl_arg_158_0 = note; __auto_type __nl_arg_158_1 = ((colon) + (1LL)); __auto_type __nl_arg_158_2 = ((n) - (((colon) + (1LL)))); nl_str_substring(__nl_arg_158_0, __nl_arg_158_1, __nl_arg_158_2); });
#line 564 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
        const char* before = ({ __auto_type __nl_arg_159_0 = note; __auto_type __nl_arg_159_1 = 0LL; __auto_type __nl_arg_159_2 = colon; nl_str_substring(__nl_arg_159_0, __nl_arg_159_1, __nl_arg_159_2); });
#line 565 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
        if (((({ __auto_type __nl_arg_160_0 = after; generators__all_digits(__nl_arg_160_0); })) && ((({ __auto_type __nl_arg_161_0 = before; nl_cstr_length(__nl_arg_161_0); })) > (0LL))))         {
#line 566 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
            return ({ __auto_type __nl_arg_162_0 = before; __auto_type __nl_arg_162_1 = ({ __auto_type __nl_arg_163_0 = ":"; __auto_type __nl_arg_163_1 = after; nl_str_concat(__nl_arg_163_0, __nl_arg_163_1); }); nl_str_concat(__nl_arg_162_0, __nl_arg_162_1); });
        }
    }
#line 569 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    if (({ __auto_type __nl_arg_164_0 = note; __auto_type __nl_arg_164_1 = ".md"; nl_str_contains(__nl_arg_164_0, __nl_arg_164_1); }))     {
#line 570 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
        return ({ __auto_type __nl_arg_165_0 = "docs/tyurin-study/"; __auto_type __nl_arg_165_1 = ({ __auto_type __nl_arg_166_0 = note; __auto_type __nl_arg_166_1 = ":NNNN"; nl_str_concat(__nl_arg_166_0, __nl_arg_166_1); }); nl_str_concat(__nl_arg_165_0, __nl_arg_165_1); });
    }
#line 572 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    return "docs/TEST_SUITE.md:NNNN";
}

static bool generators__is_assumed_id(const char* id) {
#line 583 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    const char* record = ({ __auto_type __nl_arg_167_0 = id; generators__card_record(__nl_arg_167_0); });
#line 584 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    if (({ __auto_type __nl_arg_168_0 = record; __auto_type __nl_arg_168_1 = ""; nl_str_equals(__nl_arg_168_0, __nl_arg_168_1); }))     {
#line 584 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
        return true;
    }
#line 585 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    return ({ __auto_type __nl_arg_169_0 = ({ __auto_type __nl_arg_170_0 = record; __auto_type __nl_arg_170_1 = 5LL; generators__card_field_at(__nl_arg_170_0, __nl_arg_170_1); }); __auto_type __nl_arg_169_1 = "ASSUMED"; nl_str_equals(__nl_arg_169_0, __nl_arg_169_1); });
}

static bool generators__deck_has_placeholder(const char* deck) {
#line 598 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    int64_t size = ({ __auto_type __nl_arg_171_0 = deck; nl_cstr_length(__nl_arg_171_0); });
#line 599 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    int64_t pos = 0LL;
#line 600 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    while ((pos) < (size))     {
#line 601 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
        const char* rest = ({ __auto_type __nl_arg_172_0 = deck; __auto_type __nl_arg_172_1 = pos; __auto_type __nl_arg_172_2 = ((size) - (pos)); nl_str_substring(__nl_arg_172_0, __nl_arg_172_1, __nl_arg_172_2); });
#line 602 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
        int64_t nl = ({ __auto_type __nl_arg_173_0 = rest; __auto_type __nl_arg_173_1 = "\n"; generators__index_of(__nl_arg_173_0, __nl_arg_173_1); });
#line 603 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
        int64_t end = ((nl) < (0LL) ? size : ((pos) + (nl)));
#line 604 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
        const char* line = ({ __auto_type __nl_arg_174_0 = deck; __auto_type __nl_arg_174_1 = pos; __auto_type __nl_arg_174_2 = ((end) - (pos)); nl_str_substring(__nl_arg_174_0, __nl_arg_174_1, __nl_arg_174_2); });
#line 605 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
        if ((({ __auto_type __nl_arg_175_0 = line; nl_cstr_length(__nl_arg_175_0); })) > (0LL))         {
#line 606 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
            int64_t first = ({ __auto_type __nl_arg_176_0 = line; __auto_type __nl_arg_176_1 = 0LL; char_at(__nl_arg_176_0, __nl_arg_176_1); });
#line 607 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
            if ((((first) != (59LL)) && ((first) != (35LL))))             {
#line 608 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
                int64_t left = ({ __auto_type __nl_arg_177_0 = line; __auto_type __nl_arg_177_1 = "<"; generators__index_of(__nl_arg_177_0, __nl_arg_177_1); });
#line 609 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
                int64_t right = ({ __auto_type __nl_arg_178_0 = line; __auto_type __nl_arg_178_1 = ">"; generators__index_of(__nl_arg_178_0, __nl_arg_178_1); });
#line 610 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
                if ((((left) >= (0LL)) && ((right) > (left))))                 {
#line 610 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
                    return true;
                }
#line 611 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
                if ((({ __auto_type __nl_arg_179_0 = line; __auto_type __nl_arg_179_1 = "TODO"; generators__index_of(__nl_arg_179_0, __nl_arg_179_1); })) >= (0LL))                 {
#line 611 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
                    return true;
                }
            }
        }
#line 614 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
        if ((nl) < (0LL))         {
#line 614 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
            pos = size;
        }
        else         {
#line 614 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
            pos = ((end) + (1LL));
        }
    }
#line 616 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    return false;
}

const char* generators__build_deck(const char* id, const char* category, const char* note) {
#line 625 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    const char* text = ({ __auto_type __nl_arg_180_0 = ({ __auto_type __nl_arg_181_0 = "deck.b6"; generators__template_path(__nl_arg_181_0); }); std_fs__read(__nl_arg_180_0); });
#line 626 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    const char* cipher_text = ({ __auto_type __nl_arg_182_0 = ({ __auto_type __nl_arg_183_0 = id; generators__deck_cipher(__nl_arg_183_0); }); int_to_string(__nl_arg_182_0); });
#line 627 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    const char* out = ({ __auto_type __nl_arg_184_0 = text; __auto_type __nl_arg_184_1 = "ШИФР 123456^"; __auto_type __nl_arg_184_2 = ({ __auto_type __nl_arg_185_0 = "ШИФР "; __auto_type __nl_arg_185_1 = ({ __auto_type __nl_arg_186_0 = cipher_text; __auto_type __nl_arg_186_1 = "^"; nl_str_concat(__nl_arg_186_0, __nl_arg_186_1); }); nl_str_concat(__nl_arg_185_0, __nl_arg_185_1); }); generators__replace_once(__nl_arg_184_0, __nl_arg_184_1, __nl_arg_184_2); });
#line 628 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    const char* op = ({ __auto_type __nl_arg_187_0 = id; generators__card_op(__nl_arg_187_0); });
#line 629 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    if (({ __auto_type __nl_arg_188_0 = op; __auto_type __nl_arg_188_1 = ""; nl_str_equals(__nl_arg_188_0, __nl_arg_188_1); }))     {
#line 629 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
        op = "000 0000";
    }
#line 630 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    const char* arg = ({ __auto_type __nl_arg_189_0 = id; __auto_type __nl_arg_189_1 = 3LL; generators__card_field(__nl_arg_189_0, __nl_arg_189_1); });
#line 631 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    if (({ __auto_type __nl_arg_190_0 = arg; __auto_type __nl_arg_190_1 = ""; nl_str_equals(__nl_arg_190_0, __nl_arg_190_1); }))     {
#line 631 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
        arg = "0";
    }
#line 632 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    out = ({ __auto_type __nl_arg_191_0 = out; __auto_type __nl_arg_191_1 = "К 00 <ЭКК> <ИС>"; __auto_type __nl_arg_191_2 = ({ __auto_type __nl_arg_192_0 = "К 00 "; __auto_type __nl_arg_192_1 = op; nl_str_concat(__nl_arg_192_0, __nl_arg_192_1); }); generators__replace_once(__nl_arg_191_0, __nl_arg_191_1, __nl_arg_191_2); });
#line 633 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    out = ({ __auto_type __nl_arg_193_0 = out; __auto_type __nl_arg_193_1 = "СЧ <АРГУМЕНТ>"; __auto_type __nl_arg_193_2 = ({ __auto_type __nl_arg_194_0 = "СЧ "; __auto_type __nl_arg_194_1 = arg; nl_str_concat(__nl_arg_194_0, __nl_arg_194_1); }); generators__replace_once(__nl_arg_193_0, __nl_arg_193_1, __nl_arg_193_2); });
#line 634 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    out = ({ __auto_type __nl_arg_195_0 = out; __auto_type __nl_arg_195_1 = "ОЗУ 32^"; __auto_type __nl_arg_195_2 = ({ __auto_type __nl_arg_196_0 = "# "; __auto_type __nl_arg_196_1 = ({ __auto_type __nl_arg_197_0 = id; __auto_type __nl_arg_197_1 = ({ __auto_type __nl_arg_198_0 = "\n"; __auto_type __nl_arg_198_1 = "ОЗУ 32^"; nl_str_concat(__nl_arg_198_0, __nl_arg_198_1); }); nl_str_concat(__nl_arg_197_0, __nl_arg_197_1); }); nl_str_concat(__nl_arg_196_0, __nl_arg_196_1); }); generators__replace_once(__nl_arg_195_0, __nl_arg_195_1, __nl_arg_195_2); });
#line 635 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    if (({ __auto_type __nl_arg_199_0 = id; generators__is_assumed_id(__nl_arg_199_0); }))     {
#line 636 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
        out = ({ __auto_type __nl_arg_200_0 = "; # BOOK-ONLY/ASSUMED "; __auto_type __nl_arg_200_1 = ({ __auto_type __nl_arg_201_0 = id; __auto_type __nl_arg_201_1 = ({ __auto_type __nl_arg_202_0 = "\n"; __auto_type __nl_arg_202_1 = out; nl_str_concat(__nl_arg_202_0, __nl_arg_202_1); }); nl_str_concat(__nl_arg_201_0, __nl_arg_201_1); }); nl_str_concat(__nl_arg_200_0, __nl_arg_200_1); });
    }
#line 638 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    return out;
}

static int64_t generators__all_cards_ok() {
#line 672 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    DynArray* cards = ({ generators__deck_cards(); });
#line 673 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    int64_t n = ({ __auto_type __nl_arg_204_0 = cards; dyn_array_length(__nl_arg_204_0); });
#line 674 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    if ((n) != (359LL))     {
#line 674 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
        return 1LL;
    }
#line 675 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    DynArray* ids = ({ generators__manifest_ids(); });
#line 676 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    if ((({ __auto_type __nl_arg_206_0 = ids; dyn_array_length(__nl_arg_206_0); })) != (n))     {
#line 676 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
        return 2LL;
    }
#line 677 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    int64_t i = 0LL;
#line 678 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    while ((i) < (n))     {
#line 679 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
        const char* id = ({ __auto_type __nl_arg_207_0 = nl_array_at_string(cards, i); __auto_type __nl_arg_207_1 = 0LL; generators__card_field_at(__nl_arg_207_0, __nl_arg_207_1); });
#line 680 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
        if ((!({ __auto_type __nl_arg_208_0 = ids; __auto_type __nl_arg_208_1 = id; generators__has_id(__nl_arg_208_0, __nl_arg_208_1); })))         {
#line 680 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
            return 3LL;
        }
#line 681 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
        int64_t j = ((i) + (1LL));
#line 682 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
        while ((j) < (n))         {
#line 683 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
            if (({ __auto_type __nl_arg_209_0 = id; __auto_type __nl_arg_209_1 = ({ __auto_type __nl_arg_210_0 = nl_array_at_string(cards, j); __auto_type __nl_arg_210_1 = 0LL; generators__card_field_at(__nl_arg_210_0, __nl_arg_210_1); }); nl_str_equals(__nl_arg_209_0, __nl_arg_209_1); }))             {
#line 683 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
                return 4LL;
            }
#line 684 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
            j = ((j) + (1LL));
        }
#line 686 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
        i = ((i) + (1LL));
    }
#line 688 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    i = 0LL;
#line 689 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    while ((i) < (n))     {
#line 690 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
        const char* id = nl_array_at_string(ids, i);
#line 691 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
        if ((!({ __auto_type __nl_arg_211_0 = cards; __auto_type __nl_arg_211_1 = id; generators__has_id(__nl_arg_211_0, __nl_arg_211_1); })))         {
#line 691 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
            return 5LL;
        }
#line 692 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
        if (({ __auto_type __nl_arg_212_0 = ({ __auto_type __nl_arg_213_0 = id; __auto_type __nl_arg_213_1 = 1LL; generators__card_field(__nl_arg_213_0, __nl_arg_213_1); }); __auto_type __nl_arg_212_1 = ""; nl_str_equals(__nl_arg_212_0, __nl_arg_212_1); }))         {
#line 692 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
            return 6LL;
        }
#line 693 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
        const char* deck = ({ __auto_type __nl_arg_214_0 = id; __auto_type __nl_arg_214_1 = "check"; __auto_type __nl_arg_214_2 = "docs/TEST_SUITE.md"; generators__build_deck(__nl_arg_214_0, __nl_arg_214_1, __nl_arg_214_2); });
#line 694 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
        if (({ __auto_type __nl_arg_215_0 = deck; generators__deck_has_placeholder(__nl_arg_215_0); }))         {
#line 694 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
            return 7LL;
        }
#line 695 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
        if (({ __auto_type __nl_arg_216_0 = deck; __auto_type __nl_arg_216_1 = "419999"; nl_str_contains(__nl_arg_216_0, __nl_arg_216_1); }))         {
#line 695 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
            return 8LL;
        }
#line 696 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
        if (({ __auto_type __nl_arg_217_0 = ({ __auto_type __nl_arg_218_0 = id; generators__marker_for(__nl_arg_218_0); }); __auto_type __nl_arg_217_1 = ""; nl_str_equals(__nl_arg_217_0, __nl_arg_217_1); }))         {
#line 696 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
            return 9LL;
        }
#line 697 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
        i = ((i) + (1LL));
    }
#line 699 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    return 0LL;
}

const char* generators__build_ini(const char* id, const char* run_id) {
#line 706 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    const char* text = ({ __auto_type __nl_arg_219_0 = ({ __auto_type __nl_arg_220_0 = "case.ini"; generators__template_path(__nl_arg_220_0); }); std_fs__read(__nl_arg_219_0); });
#line 707 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    const char* rid = "<run-id>";
#line 708 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    if ((((strcmp(run_id, "") != 0)) && ((strcmp(run_id, "<run-id>") != 0))))     {
#line 708 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
        rid = ({ __auto_type __nl_arg_221_0 = run_id; generators__safe_id(__nl_arg_221_0); });
    }
#line 709 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    const char* out = ({ __auto_type __nl_arg_222_0 = text; __auto_type __nl_arg_222_1 = "<run-id>"; __auto_type __nl_arg_222_2 = rid; generators__replace_all(__nl_arg_222_0, __nl_arg_222_1, __nl_arg_222_2); });
#line 710 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    if ((!({ __auto_type __nl_arg_223_0 = out; __auto_type __nl_arg_223_1 = "set dks enabled"; nl_str_contains(__nl_arg_223_0, __nl_arg_223_1); })))     {
#line 711 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
        out = ({ __auto_type __nl_arg_224_0 = out; __auto_type __nl_arg_224_1 = "set dks enabled\n"; nl_str_concat(__nl_arg_224_0, __nl_arg_224_1); });
    }
#line 713 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    if (({ __auto_type __nl_arg_225_0 = id; generators__is_k71(__nl_arg_225_0); }))     {
#line 714 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
        out = ({ __auto_type __nl_arg_226_0 = out; __auto_type __nl_arg_226_1 = "; K71 — build-time macro, not ini\n"; nl_str_concat(__nl_arg_226_0, __nl_arg_226_1); });
    }
#line 716 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    return out;
}

const char* generators__expected_text(const char* id) {
#line 733 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    const char* text = ({ __auto_type __nl_arg_227_0 = ({ __auto_type __nl_arg_228_0 = "expected.txt"; generators__template_path(__nl_arg_228_0); }); std_fs__read(__nl_arg_227_0); });
#line 734 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    return ({ __auto_type __nl_arg_229_0 = "# expected "; __auto_type __nl_arg_229_1 = ({ __auto_type __nl_arg_230_0 = id; __auto_type __nl_arg_230_1 = ({ __auto_type __nl_arg_231_0 = " | docs/TEST_SUITE.md\n"; __auto_type __nl_arg_231_1 = text; nl_str_concat(__nl_arg_231_0, __nl_arg_231_1); }); nl_str_concat(__nl_arg_230_0, __nl_arg_230_1); }); nl_str_concat(__nl_arg_229_0, __nl_arg_229_1); });
}

const char* generators__markers_text(const char* id) {
#line 745 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    const char* text = ({ __auto_type __nl_arg_232_0 = ({ __auto_type __nl_arg_233_0 = "markers.txt"; generators__template_path(__nl_arg_233_0); }); std_fs__read(__nl_arg_232_0); });
#line 746 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    return ({ __auto_type __nl_arg_234_0 = "# markers "; __auto_type __nl_arg_234_1 = ({ __auto_type __nl_arg_235_0 = id; __auto_type __nl_arg_235_1 = ({ __auto_type __nl_arg_236_0 = " | docs/TEST_SUITE.md\n"; __auto_type __nl_arg_236_1 = text; nl_str_concat(__nl_arg_236_0, __nl_arg_236_1); }); nl_str_concat(__nl_arg_235_0, __nl_arg_235_1); }); nl_str_concat(__nl_arg_234_0, __nl_arg_234_1); });
}

const char* generators__evidence_stub(const char* id, const char* note) {
#line 758 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    const char* text = ({ __auto_type __nl_arg_237_0 = ({ __auto_type __nl_arg_238_0 = "evidence.md"; generators__template_path(__nl_arg_238_0); }); std_fs__read(__nl_arg_237_0); });
#line 759 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    const char* header = ({ __auto_type __nl_arg_239_0 = "# Evidence "; __auto_type __nl_arg_239_1 = ({ __auto_type __nl_arg_240_0 = id; __auto_type __nl_arg_240_1 = " (DRAFT) | docs/TEST_SUITE.md\n"; nl_str_concat(__nl_arg_240_0, __nl_arg_240_1); }); nl_str_concat(__nl_arg_239_0, __nl_arg_239_1); });
#line 760 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    const char* out = ({ __auto_type __nl_arg_241_0 = text; __auto_type __nl_arg_241_1 = "# Evidence (шаблон)"; __auto_type __nl_arg_241_2 = header; generators__replace_once(__nl_arg_241_0, __nl_arg_241_1, __nl_arg_241_2); });
#line 761 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    out = ({ __auto_type __nl_arg_242_0 = out; __auto_type __nl_arg_242_1 = "card: <ID studying-card из tyurin-study>"; __auto_type __nl_arg_242_2 = ({ __auto_type __nl_arg_243_0 = "card: "; __auto_type __nl_arg_243_1 = id; nl_str_concat(__nl_arg_243_0, __nl_arg_243_1); }); generators__replace_once(__nl_arg_242_0, __nl_arg_242_1, __nl_arg_242_2); });
#line 762 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    out = ({ __auto_type __nl_arg_244_0 = out; __auto_type __nl_arg_244_1 = "book: tyurin1985-full.txt:NNNN"; __auto_type __nl_arg_244_2 = ({ __auto_type __nl_arg_245_0 = "book: "; __auto_type __nl_arg_245_1 = ({ __auto_type __nl_arg_246_0 = note; generators__note_book(__nl_arg_246_0); }); nl_str_concat(__nl_arg_245_0, __nl_arg_245_1); }); generators__replace_once(__nl_arg_244_0, __nl_arg_244_1, __nl_arg_244_2); });
#line 763 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    out = ({ __auto_type __nl_arg_247_0 = out; __auto_type __nl_arg_247_1 = "status: DRAFT | PROVED | TESTED"; __auto_type __nl_arg_247_2 = "status: DRAFT"; generators__replace_once(__nl_arg_247_0, __nl_arg_247_1, __nl_arg_247_2); });
#line 764 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    out = ({ __auto_type __nl_arg_248_0 = out; __auto_type __nl_arg_248_1 = "../results/<run-id>/<test>.log"; __auto_type __nl_arg_248_2 = ({ __auto_type __nl_arg_249_0 = "../results/<run-id>/"; __auto_type __nl_arg_249_1 = ({ __auto_type __nl_arg_250_0 = ({ __auto_type __nl_arg_251_0 = id; generators__safe_id(__nl_arg_251_0); }); __auto_type __nl_arg_250_1 = ".log"; nl_str_concat(__nl_arg_250_0, __nl_arg_250_1); }); nl_str_concat(__nl_arg_249_0, __nl_arg_249_1); }); generators__replace_once(__nl_arg_248_0, __nl_arg_248_1, __nl_arg_248_2); });
#line 765 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    return out;
}

static int64_t generators__main() {
#line 784 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/generators.nano"
    return 0LL;
}


#pragma GCC diagnostic pop
/* Module metadata - automatically generated */
#include "nanolang.h"

static TypeInfo _type_infos[14];
static Function _module_functions[161];
static Parameter _module_params[87];

static void _init_module_metadata(void) __attribute__((constructor));
static void _init_module_metadata(void) {
    _type_infos[0].base_type = 7;
    _type_infos[0].service_declaration = 0;
    _type_infos[0].service_module = 0;
    _type_infos[0].service_ordinal = 0;
    _type_infos[0].service_category = 0;
    _type_infos[0].element_type = &_type_infos[7];
    _type_infos[0].generic_name = NULL;
    _type_infos[0].tuple_types = NULL;
    _type_infos[0].tuple_type_names = NULL;
    _type_infos[0].tuple_element_count = 0;
    _type_infos[0].opaque_type_name = NULL;
    _type_infos[0].row_var_name = NULL;
    _type_infos[0].row_field_count = 0;
    _type_infos[0].is_open_row = false;
    _type_infos[0].type_var_count = 0;
    _type_infos[1].base_type = 7;
    _type_infos[1].service_declaration = 0;
    _type_infos[1].service_module = 0;
    _type_infos[1].service_ordinal = 0;
    _type_infos[1].service_category = 0;
    _type_infos[1].element_type = &_type_infos[8];
    _type_infos[1].generic_name = NULL;
    _type_infos[1].tuple_types = NULL;
    _type_infos[1].tuple_type_names = NULL;
    _type_infos[1].tuple_element_count = 0;
    _type_infos[1].opaque_type_name = NULL;
    _type_infos[1].row_var_name = NULL;
    _type_infos[1].row_field_count = 0;
    _type_infos[1].is_open_row = false;
    _type_infos[1].type_var_count = 0;
    _type_infos[2].base_type = 7;
    _type_infos[2].service_declaration = 0;
    _type_infos[2].service_module = 0;
    _type_infos[2].service_ordinal = 0;
    _type_infos[2].service_category = 0;
    _type_infos[2].element_type = &_type_infos[9];
    _type_infos[2].generic_name = NULL;
    _type_infos[2].tuple_types = NULL;
    _type_infos[2].tuple_type_names = NULL;
    _type_infos[2].tuple_element_count = 0;
    _type_infos[2].opaque_type_name = NULL;
    _type_infos[2].row_var_name = NULL;
    _type_infos[2].row_field_count = 0;
    _type_infos[2].is_open_row = false;
    _type_infos[2].type_var_count = 0;
    _type_infos[3].base_type = 7;
    _type_infos[3].service_declaration = 0;
    _type_infos[3].service_module = 0;
    _type_infos[3].service_ordinal = 0;
    _type_infos[3].service_category = 0;
    _type_infos[3].element_type = &_type_infos[10];
    _type_infos[3].generic_name = NULL;
    _type_infos[3].tuple_types = NULL;
    _type_infos[3].tuple_type_names = NULL;
    _type_infos[3].tuple_element_count = 0;
    _type_infos[3].opaque_type_name = NULL;
    _type_infos[3].row_var_name = NULL;
    _type_infos[3].row_field_count = 0;
    _type_infos[3].is_open_row = false;
    _type_infos[3].type_var_count = 0;
    _type_infos[4].base_type = 7;
    _type_infos[4].service_declaration = 0;
    _type_infos[4].service_module = 0;
    _type_infos[4].service_ordinal = 0;
    _type_infos[4].service_category = 0;
    _type_infos[4].element_type = &_type_infos[11];
    _type_infos[4].generic_name = NULL;
    _type_infos[4].tuple_types = NULL;
    _type_infos[4].tuple_type_names = NULL;
    _type_infos[4].tuple_element_count = 0;
    _type_infos[4].opaque_type_name = NULL;
    _type_infos[4].row_var_name = NULL;
    _type_infos[4].row_field_count = 0;
    _type_infos[4].is_open_row = false;
    _type_infos[4].type_var_count = 0;
    _type_infos[5].base_type = 7;
    _type_infos[5].service_declaration = 0;
    _type_infos[5].service_module = 0;
    _type_infos[5].service_ordinal = 0;
    _type_infos[5].service_category = 0;
    _type_infos[5].element_type = &_type_infos[12];
    _type_infos[5].generic_name = NULL;
    _type_infos[5].tuple_types = NULL;
    _type_infos[5].tuple_type_names = NULL;
    _type_infos[5].tuple_element_count = 0;
    _type_infos[5].opaque_type_name = NULL;
    _type_infos[5].row_var_name = NULL;
    _type_infos[5].row_field_count = 0;
    _type_infos[5].is_open_row = false;
    _type_infos[5].type_var_count = 0;
    _type_infos[6].base_type = 7;
    _type_infos[6].service_declaration = 0;
    _type_infos[6].service_module = 0;
    _type_infos[6].service_ordinal = 0;
    _type_infos[6].service_category = 0;
    _type_infos[6].element_type = &_type_infos[13];
    _type_infos[6].generic_name = NULL;
    _type_infos[6].tuple_types = NULL;
    _type_infos[6].tuple_type_names = NULL;
    _type_infos[6].tuple_element_count = 0;
    _type_infos[6].opaque_type_name = NULL;
    _type_infos[6].row_var_name = NULL;
    _type_infos[6].row_field_count = 0;
    _type_infos[6].is_open_row = false;
    _type_infos[6].type_var_count = 0;
    _type_infos[7].base_type = 4;
    _type_infos[7].service_declaration = 0;
    _type_infos[7].service_module = 0;
    _type_infos[7].service_ordinal = 0;
    _type_infos[7].service_category = 0;
    _type_infos[7].generic_name = NULL;
    _type_infos[7].tuple_types = NULL;
    _type_infos[7].tuple_type_names = NULL;
    _type_infos[7].tuple_element_count = 0;
    _type_infos[7].opaque_type_name = NULL;
    _type_infos[7].row_var_name = NULL;
    _type_infos[7].row_field_count = 0;
    _type_infos[7].is_open_row = false;
    _type_infos[7].type_var_count = 0;
    _type_infos[8].base_type = 4;
    _type_infos[8].service_declaration = 0;
    _type_infos[8].service_module = 0;
    _type_infos[8].service_ordinal = 0;
    _type_infos[8].service_category = 0;
    _type_infos[8].generic_name = NULL;
    _type_infos[8].tuple_types = NULL;
    _type_infos[8].tuple_type_names = NULL;
    _type_infos[8].tuple_element_count = 0;
    _type_infos[8].opaque_type_name = NULL;
    _type_infos[8].row_var_name = NULL;
    _type_infos[8].row_field_count = 0;
    _type_infos[8].is_open_row = false;
    _type_infos[8].type_var_count = 0;
    _type_infos[9].base_type = 4;
    _type_infos[9].service_declaration = 0;
    _type_infos[9].service_module = 0;
    _type_infos[9].service_ordinal = 0;
    _type_infos[9].service_category = 0;
    _type_infos[9].generic_name = NULL;
    _type_infos[9].tuple_types = NULL;
    _type_infos[9].tuple_type_names = NULL;
    _type_infos[9].tuple_element_count = 0;
    _type_infos[9].opaque_type_name = NULL;
    _type_infos[9].row_var_name = NULL;
    _type_infos[9].row_field_count = 0;
    _type_infos[9].is_open_row = false;
    _type_infos[9].type_var_count = 0;
    _type_infos[10].base_type = 4;
    _type_infos[10].service_declaration = 0;
    _type_infos[10].service_module = 0;
    _type_infos[10].service_ordinal = 0;
    _type_infos[10].service_category = 0;
    _type_infos[10].generic_name = NULL;
    _type_infos[10].tuple_types = NULL;
    _type_infos[10].tuple_type_names = NULL;
    _type_infos[10].tuple_element_count = 0;
    _type_infos[10].opaque_type_name = NULL;
    _type_infos[10].row_var_name = NULL;
    _type_infos[10].row_field_count = 0;
    _type_infos[10].is_open_row = false;
    _type_infos[10].type_var_count = 0;
    _type_infos[11].base_type = 4;
    _type_infos[11].service_declaration = 0;
    _type_infos[11].service_module = 0;
    _type_infos[11].service_ordinal = 0;
    _type_infos[11].service_category = 0;
    _type_infos[11].generic_name = NULL;
    _type_infos[11].tuple_types = NULL;
    _type_infos[11].tuple_type_names = NULL;
    _type_infos[11].tuple_element_count = 0;
    _type_infos[11].opaque_type_name = NULL;
    _type_infos[11].row_var_name = NULL;
    _type_infos[11].row_field_count = 0;
    _type_infos[11].is_open_row = false;
    _type_infos[11].type_var_count = 0;
    _type_infos[12].base_type = 4;
    _type_infos[12].service_declaration = 0;
    _type_infos[12].service_module = 0;
    _type_infos[12].service_ordinal = 0;
    _type_infos[12].service_category = 0;
    _type_infos[12].generic_name = NULL;
    _type_infos[12].tuple_types = NULL;
    _type_infos[12].tuple_type_names = NULL;
    _type_infos[12].tuple_element_count = 0;
    _type_infos[12].opaque_type_name = NULL;
    _type_infos[12].row_var_name = NULL;
    _type_infos[12].row_field_count = 0;
    _type_infos[12].is_open_row = false;
    _type_infos[12].type_var_count = 0;
    _type_infos[13].base_type = 4;
    _type_infos[13].service_declaration = 0;
    _type_infos[13].service_module = 0;
    _type_infos[13].service_ordinal = 0;
    _type_infos[13].service_category = 0;
    _type_infos[13].generic_name = NULL;
    _type_infos[13].tuple_types = NULL;
    _type_infos[13].tuple_type_names = NULL;
    _type_infos[13].tuple_element_count = 0;
    _type_infos[13].opaque_type_name = NULL;
    _type_infos[13].row_var_name = NULL;
    _type_infos[13].row_field_count = 0;
    _type_infos[13].is_open_row = false;
    _type_infos[13].type_var_count = 0;
    /* Function: range */
    _module_functions[0].name = "range";
    _module_functions[0].param_count = 0;
    _module_functions[0].return_type = 6;
    _module_functions[0].return_struct_type_name = NULL;
    _module_functions[0].return_fn_sig = NULL;
    _module_functions[0].return_type_info = NULL;
    _module_functions[0].body = NULL;
    _module_functions[0].shadow_test = NULL;
    _module_functions[0].is_extern = false;
    _module_functions[0].returns_gc_managed = false;
    _module_functions[0].requires_manual_free = false;
    _module_functions[0].returns_borrowed = false;
    _module_functions[0].cleanup_function = NULL;
    _module_functions[0].params = NULL;

    /* Function: abs */
    _module_functions[1].name = "abs";
    _module_functions[1].param_count = 0;
    _module_functions[1].return_type = 0;
    _module_functions[1].return_struct_type_name = NULL;
    _module_functions[1].return_fn_sig = NULL;
    _module_functions[1].return_type_info = NULL;
    _module_functions[1].body = NULL;
    _module_functions[1].shadow_test = NULL;
    _module_functions[1].is_extern = false;
    _module_functions[1].returns_gc_managed = false;
    _module_functions[1].requires_manual_free = false;
    _module_functions[1].returns_borrowed = false;
    _module_functions[1].cleanup_function = NULL;
    _module_functions[1].params = NULL;

    /* Function: min */
    _module_functions[2].name = "min";
    _module_functions[2].param_count = 0;
    _module_functions[2].return_type = 0;
    _module_functions[2].return_struct_type_name = NULL;
    _module_functions[2].return_fn_sig = NULL;
    _module_functions[2].return_type_info = NULL;
    _module_functions[2].body = NULL;
    _module_functions[2].shadow_test = NULL;
    _module_functions[2].is_extern = false;
    _module_functions[2].returns_gc_managed = false;
    _module_functions[2].requires_manual_free = false;
    _module_functions[2].returns_borrowed = false;
    _module_functions[2].cleanup_function = NULL;
    _module_functions[2].params = NULL;

    /* Function: max */
    _module_functions[3].name = "max";
    _module_functions[3].param_count = 0;
    _module_functions[3].return_type = 0;
    _module_functions[3].return_struct_type_name = NULL;
    _module_functions[3].return_fn_sig = NULL;
    _module_functions[3].return_type_info = NULL;
    _module_functions[3].body = NULL;
    _module_functions[3].shadow_test = NULL;
    _module_functions[3].is_extern = false;
    _module_functions[3].returns_gc_managed = false;
    _module_functions[3].requires_manual_free = false;
    _module_functions[3].returns_borrowed = false;
    _module_functions[3].cleanup_function = NULL;
    _module_functions[3].params = NULL;

    /* Function: print */
    _module_functions[4].name = "print";
    _module_functions[4].param_count = 0;
    _module_functions[4].return_type = 6;
    _module_functions[4].return_struct_type_name = NULL;
    _module_functions[4].return_fn_sig = NULL;
    _module_functions[4].return_type_info = NULL;
    _module_functions[4].body = NULL;
    _module_functions[4].shadow_test = NULL;
    _module_functions[4].is_extern = false;
    _module_functions[4].returns_gc_managed = false;
    _module_functions[4].requires_manual_free = false;
    _module_functions[4].returns_borrowed = false;
    _module_functions[4].cleanup_function = NULL;
    _module_functions[4].params = NULL;

    /* Function: println */
    _module_functions[5].name = "println";
    _module_functions[5].param_count = 0;
    _module_functions[5].return_type = 6;
    _module_functions[5].return_struct_type_name = NULL;
    _module_functions[5].return_fn_sig = NULL;
    _module_functions[5].return_type_info = NULL;
    _module_functions[5].body = NULL;
    _module_functions[5].shadow_test = NULL;
    _module_functions[5].is_extern = false;
    _module_functions[5].returns_gc_managed = false;
    _module_functions[5].requires_manual_free = false;
    _module_functions[5].returns_borrowed = false;
    _module_functions[5].cleanup_function = NULL;
    _module_functions[5].params = NULL;

    /* Function: sqrt */
    _module_functions[6].name = "sqrt";
    _module_functions[6].param_count = 0;
    _module_functions[6].return_type = 2;
    _module_functions[6].return_struct_type_name = NULL;
    _module_functions[6].return_fn_sig = NULL;
    _module_functions[6].return_type_info = NULL;
    _module_functions[6].body = NULL;
    _module_functions[6].shadow_test = NULL;
    _module_functions[6].is_extern = false;
    _module_functions[6].returns_gc_managed = false;
    _module_functions[6].requires_manual_free = false;
    _module_functions[6].returns_borrowed = false;
    _module_functions[6].cleanup_function = NULL;
    _module_functions[6].params = NULL;

    /* Function: pow */
    _module_functions[7].name = "pow";
    _module_functions[7].param_count = 0;
    _module_functions[7].return_type = 2;
    _module_functions[7].return_struct_type_name = NULL;
    _module_functions[7].return_fn_sig = NULL;
    _module_functions[7].return_type_info = NULL;
    _module_functions[7].body = NULL;
    _module_functions[7].shadow_test = NULL;
    _module_functions[7].is_extern = false;
    _module_functions[7].returns_gc_managed = false;
    _module_functions[7].requires_manual_free = false;
    _module_functions[7].returns_borrowed = false;
    _module_functions[7].cleanup_function = NULL;
    _module_functions[7].params = NULL;

    /* Function: floor */
    _module_functions[8].name = "floor";
    _module_functions[8].param_count = 0;
    _module_functions[8].return_type = 2;
    _module_functions[8].return_struct_type_name = NULL;
    _module_functions[8].return_fn_sig = NULL;
    _module_functions[8].return_type_info = NULL;
    _module_functions[8].body = NULL;
    _module_functions[8].shadow_test = NULL;
    _module_functions[8].is_extern = false;
    _module_functions[8].returns_gc_managed = false;
    _module_functions[8].requires_manual_free = false;
    _module_functions[8].returns_borrowed = false;
    _module_functions[8].cleanup_function = NULL;
    _module_functions[8].params = NULL;

    /* Function: ceil */
    _module_functions[9].name = "ceil";
    _module_functions[9].param_count = 0;
    _module_functions[9].return_type = 2;
    _module_functions[9].return_struct_type_name = NULL;
    _module_functions[9].return_fn_sig = NULL;
    _module_functions[9].return_type_info = NULL;
    _module_functions[9].body = NULL;
    _module_functions[9].shadow_test = NULL;
    _module_functions[9].is_extern = false;
    _module_functions[9].returns_gc_managed = false;
    _module_functions[9].requires_manual_free = false;
    _module_functions[9].returns_borrowed = false;
    _module_functions[9].cleanup_function = NULL;
    _module_functions[9].params = NULL;

    /* Function: round */
    _module_functions[10].name = "round";
    _module_functions[10].param_count = 0;
    _module_functions[10].return_type = 2;
    _module_functions[10].return_struct_type_name = NULL;
    _module_functions[10].return_fn_sig = NULL;
    _module_functions[10].return_type_info = NULL;
    _module_functions[10].body = NULL;
    _module_functions[10].shadow_test = NULL;
    _module_functions[10].is_extern = false;
    _module_functions[10].returns_gc_managed = false;
    _module_functions[10].requires_manual_free = false;
    _module_functions[10].returns_borrowed = false;
    _module_functions[10].cleanup_function = NULL;
    _module_functions[10].params = NULL;

    /* Function: sin */
    _module_functions[11].name = "sin";
    _module_functions[11].param_count = 0;
    _module_functions[11].return_type = 2;
    _module_functions[11].return_struct_type_name = NULL;
    _module_functions[11].return_fn_sig = NULL;
    _module_functions[11].return_type_info = NULL;
    _module_functions[11].body = NULL;
    _module_functions[11].shadow_test = NULL;
    _module_functions[11].is_extern = false;
    _module_functions[11].returns_gc_managed = false;
    _module_functions[11].requires_manual_free = false;
    _module_functions[11].returns_borrowed = false;
    _module_functions[11].cleanup_function = NULL;
    _module_functions[11].params = NULL;

    /* Function: cos */
    _module_functions[12].name = "cos";
    _module_functions[12].param_count = 0;
    _module_functions[12].return_type = 2;
    _module_functions[12].return_struct_type_name = NULL;
    _module_functions[12].return_fn_sig = NULL;
    _module_functions[12].return_type_info = NULL;
    _module_functions[12].body = NULL;
    _module_functions[12].shadow_test = NULL;
    _module_functions[12].is_extern = false;
    _module_functions[12].returns_gc_managed = false;
    _module_functions[12].requires_manual_free = false;
    _module_functions[12].returns_borrowed = false;
    _module_functions[12].cleanup_function = NULL;
    _module_functions[12].params = NULL;

    /* Function: tan */
    _module_functions[13].name = "tan";
    _module_functions[13].param_count = 0;
    _module_functions[13].return_type = 2;
    _module_functions[13].return_struct_type_name = NULL;
    _module_functions[13].return_fn_sig = NULL;
    _module_functions[13].return_type_info = NULL;
    _module_functions[13].body = NULL;
    _module_functions[13].shadow_test = NULL;
    _module_functions[13].is_extern = false;
    _module_functions[13].returns_gc_managed = false;
    _module_functions[13].requires_manual_free = false;
    _module_functions[13].returns_borrowed = false;
    _module_functions[13].cleanup_function = NULL;
    _module_functions[13].params = NULL;

    /* Function: str_length */
    _module_functions[14].name = "str_length";
    _module_functions[14].param_count = 0;
    _module_functions[14].return_type = 0;
    _module_functions[14].return_struct_type_name = NULL;
    _module_functions[14].return_fn_sig = NULL;
    _module_functions[14].return_type_info = NULL;
    _module_functions[14].body = NULL;
    _module_functions[14].shadow_test = NULL;
    _module_functions[14].is_extern = false;
    _module_functions[14].returns_gc_managed = false;
    _module_functions[14].requires_manual_free = false;
    _module_functions[14].returns_borrowed = false;
    _module_functions[14].cleanup_function = NULL;
    _module_functions[14].params = NULL;

    /* Function: str_concat */
    _module_functions[15].name = "str_concat";
    _module_functions[15].param_count = 0;
    _module_functions[15].return_type = 4;
    _module_functions[15].return_struct_type_name = NULL;
    _module_functions[15].return_fn_sig = NULL;
    _module_functions[15].return_type_info = NULL;
    _module_functions[15].body = NULL;
    _module_functions[15].shadow_test = NULL;
    _module_functions[15].is_extern = false;
    _module_functions[15].returns_gc_managed = true;
    _module_functions[15].requires_manual_free = false;
    _module_functions[15].returns_borrowed = false;
    _module_functions[15].cleanup_function = NULL;
    _module_functions[15].params = NULL;

    /* Function: str_substring */
    _module_functions[16].name = "str_substring";
    _module_functions[16].param_count = 0;
    _module_functions[16].return_type = 4;
    _module_functions[16].return_struct_type_name = NULL;
    _module_functions[16].return_fn_sig = NULL;
    _module_functions[16].return_type_info = NULL;
    _module_functions[16].body = NULL;
    _module_functions[16].shadow_test = NULL;
    _module_functions[16].is_extern = false;
    _module_functions[16].returns_gc_managed = true;
    _module_functions[16].requires_manual_free = false;
    _module_functions[16].returns_borrowed = false;
    _module_functions[16].cleanup_function = NULL;
    _module_functions[16].params = NULL;

    /* Function: str_contains */
    _module_functions[17].name = "str_contains";
    _module_functions[17].param_count = 0;
    _module_functions[17].return_type = 3;
    _module_functions[17].return_struct_type_name = NULL;
    _module_functions[17].return_fn_sig = NULL;
    _module_functions[17].return_type_info = NULL;
    _module_functions[17].body = NULL;
    _module_functions[17].shadow_test = NULL;
    _module_functions[17].is_extern = false;
    _module_functions[17].returns_gc_managed = false;
    _module_functions[17].requires_manual_free = false;
    _module_functions[17].returns_borrowed = false;
    _module_functions[17].cleanup_function = NULL;
    _module_functions[17].params = NULL;

    /* Function: str_equals */
    _module_functions[18].name = "str_equals";
    _module_functions[18].param_count = 0;
    _module_functions[18].return_type = 3;
    _module_functions[18].return_struct_type_name = NULL;
    _module_functions[18].return_fn_sig = NULL;
    _module_functions[18].return_type_info = NULL;
    _module_functions[18].body = NULL;
    _module_functions[18].shadow_test = NULL;
    _module_functions[18].is_extern = false;
    _module_functions[18].returns_gc_managed = false;
    _module_functions[18].requires_manual_free = false;
    _module_functions[18].returns_borrowed = false;
    _module_functions[18].cleanup_function = NULL;
    _module_functions[18].params = NULL;

    /* Function: format */
    _module_functions[19].name = "format";
    _module_functions[19].param_count = 0;
    _module_functions[19].return_type = 4;
    _module_functions[19].return_struct_type_name = NULL;
    _module_functions[19].return_fn_sig = NULL;
    _module_functions[19].return_type_info = NULL;
    _module_functions[19].body = NULL;
    _module_functions[19].shadow_test = NULL;
    _module_functions[19].is_extern = false;
    _module_functions[19].returns_gc_managed = true;
    _module_functions[19].requires_manual_free = false;
    _module_functions[19].returns_borrowed = false;
    _module_functions[19].cleanup_function = NULL;
    _module_functions[19].params = NULL;

    /* Function: at */
    _module_functions[20].name = "at";
    _module_functions[20].param_count = 0;
    _module_functions[20].return_type = 21;
    _module_functions[20].return_struct_type_name = NULL;
    _module_functions[20].return_fn_sig = NULL;
    _module_functions[20].return_type_info = NULL;
    _module_functions[20].body = NULL;
    _module_functions[20].shadow_test = NULL;
    _module_functions[20].is_extern = false;
    _module_functions[20].returns_gc_managed = false;
    _module_functions[20].requires_manual_free = false;
    _module_functions[20].returns_borrowed = false;
    _module_functions[20].cleanup_function = NULL;
    _module_functions[20].params = NULL;

    /* Function: array_length */
    _module_functions[21].name = "array_length";
    _module_functions[21].param_count = 0;
    _module_functions[21].return_type = 0;
    _module_functions[21].return_struct_type_name = NULL;
    _module_functions[21].return_fn_sig = NULL;
    _module_functions[21].return_type_info = NULL;
    _module_functions[21].body = NULL;
    _module_functions[21].shadow_test = NULL;
    _module_functions[21].is_extern = false;
    _module_functions[21].returns_gc_managed = false;
    _module_functions[21].requires_manual_free = false;
    _module_functions[21].returns_borrowed = false;
    _module_functions[21].cleanup_function = NULL;
    _module_functions[21].params = NULL;

    /* Function: array_new */
    _module_functions[22].name = "array_new";
    _module_functions[22].param_count = 0;
    _module_functions[22].return_type = 7;
    _module_functions[22].return_struct_type_name = NULL;
    _module_functions[22].return_fn_sig = NULL;
    _module_functions[22].return_type_info = NULL;
    _module_functions[22].body = NULL;
    _module_functions[22].shadow_test = NULL;
    _module_functions[22].is_extern = false;
    _module_functions[22].returns_gc_managed = false;
    _module_functions[22].requires_manual_free = false;
    _module_functions[22].returns_borrowed = false;
    _module_functions[22].cleanup_function = NULL;
    _module_functions[22].params = NULL;

    /* Function: array_set */
    _module_functions[23].name = "array_set";
    _module_functions[23].param_count = 0;
    _module_functions[23].return_type = 6;
    _module_functions[23].return_struct_type_name = NULL;
    _module_functions[23].return_fn_sig = NULL;
    _module_functions[23].return_type_info = NULL;
    _module_functions[23].body = NULL;
    _module_functions[23].shadow_test = NULL;
    _module_functions[23].is_extern = false;
    _module_functions[23].returns_gc_managed = false;
    _module_functions[23].requires_manual_free = false;
    _module_functions[23].returns_borrowed = false;
    _module_functions[23].cleanup_function = NULL;
    _module_functions[23].params = NULL;

    /* Function: map */
    _module_functions[24].name = "map";
    _module_functions[24].param_count = 0;
    _module_functions[24].return_type = 7;
    _module_functions[24].return_struct_type_name = NULL;
    _module_functions[24].return_fn_sig = NULL;
    _module_functions[24].return_type_info = NULL;
    _module_functions[24].body = NULL;
    _module_functions[24].shadow_test = NULL;
    _module_functions[24].is_extern = false;
    _module_functions[24].returns_gc_managed = false;
    _module_functions[24].requires_manual_free = false;
    _module_functions[24].returns_borrowed = false;
    _module_functions[24].cleanup_function = NULL;
    _module_functions[24].params = NULL;

    /* Function: reduce */
    _module_functions[25].name = "reduce";
    _module_functions[25].param_count = 0;
    _module_functions[25].return_type = 21;
    _module_functions[25].return_struct_type_name = NULL;
    _module_functions[25].return_fn_sig = NULL;
    _module_functions[25].return_type_info = NULL;
    _module_functions[25].body = NULL;
    _module_functions[25].shadow_test = NULL;
    _module_functions[25].is_extern = false;
    _module_functions[25].returns_gc_managed = false;
    _module_functions[25].requires_manual_free = false;
    _module_functions[25].returns_borrowed = false;
    _module_functions[25].cleanup_function = NULL;
    _module_functions[25].params = NULL;

    /* Function: getcwd */
    _module_functions[26].name = "getcwd";
    _module_functions[26].param_count = 0;
    _module_functions[26].return_type = 4;
    _module_functions[26].return_struct_type_name = NULL;
    _module_functions[26].return_fn_sig = NULL;
    _module_functions[26].return_type_info = NULL;
    _module_functions[26].body = NULL;
    _module_functions[26].shadow_test = NULL;
    _module_functions[26].is_extern = false;
    _module_functions[26].returns_gc_managed = true;
    _module_functions[26].requires_manual_free = false;
    _module_functions[26].returns_borrowed = false;
    _module_functions[26].cleanup_function = NULL;
    _module_functions[26].params = NULL;

    /* Function: getenv */
    _module_functions[27].name = "getenv";
    _module_functions[27].param_count = 0;
    _module_functions[27].return_type = 4;
    _module_functions[27].return_struct_type_name = NULL;
    _module_functions[27].return_fn_sig = NULL;
    _module_functions[27].return_type_info = NULL;
    _module_functions[27].body = NULL;
    _module_functions[27].shadow_test = NULL;
    _module_functions[27].is_extern = false;
    _module_functions[27].returns_gc_managed = true;
    _module_functions[27].requires_manual_free = false;
    _module_functions[27].returns_borrowed = false;
    _module_functions[27].cleanup_function = NULL;
    _module_functions[27].params = NULL;

    /* Function: dir_list */
    _module_functions[28].name = "dir_list";
    _module_functions[28].param_count = 0;
    _module_functions[28].return_type = 7;
    _module_functions[28].return_struct_type_name = NULL;
    _module_functions[28].return_fn_sig = NULL;
    _module_functions[28].return_type_info = NULL;
    _module_functions[28].body = NULL;
    _module_functions[28].shadow_test = NULL;
    _module_functions[28].is_extern = false;
    _module_functions[28].returns_gc_managed = false;
    _module_functions[28].requires_manual_free = false;
    _module_functions[28].returns_borrowed = false;
    _module_functions[28].cleanup_function = NULL;
    _module_functions[28].params = NULL;

    /* Function: process_run */
    _module_functions[29].name = "process_run";
    _module_functions[29].param_count = 0;
    _module_functions[29].return_type = 7;
    _module_functions[29].return_struct_type_name = NULL;
    _module_functions[29].return_fn_sig = NULL;
    _module_functions[29].return_type_info = NULL;
    _module_functions[29].body = NULL;
    _module_functions[29].shadow_test = NULL;
    _module_functions[29].is_extern = false;
    _module_functions[29].returns_gc_managed = false;
    _module_functions[29].requires_manual_free = false;
    _module_functions[29].returns_borrowed = false;
    _module_functions[29].cleanup_function = NULL;
    _module_functions[29].params = NULL;

    /* Function: tmp_dir */
    _module_functions[30].name = "tmp_dir";
    _module_functions[30].param_count = 0;
    _module_functions[30].return_type = 4;
    _module_functions[30].return_struct_type_name = NULL;
    _module_functions[30].return_fn_sig = NULL;
    _module_functions[30].return_type_info = NULL;
    _module_functions[30].body = NULL;
    _module_functions[30].shadow_test = NULL;
    _module_functions[30].is_extern = false;
    _module_functions[30].returns_gc_managed = true;
    _module_functions[30].requires_manual_free = false;
    _module_functions[30].returns_borrowed = false;
    _module_functions[30].cleanup_function = NULL;
    _module_functions[30].params = NULL;

    /* Function: mktemp */
    _module_functions[31].name = "mktemp";
    _module_functions[31].param_count = 0;
    _module_functions[31].return_type = 4;
    _module_functions[31].return_struct_type_name = NULL;
    _module_functions[31].return_fn_sig = NULL;
    _module_functions[31].return_type_info = NULL;
    _module_functions[31].body = NULL;
    _module_functions[31].shadow_test = NULL;
    _module_functions[31].is_extern = false;
    _module_functions[31].returns_gc_managed = true;
    _module_functions[31].requires_manual_free = false;
    _module_functions[31].returns_borrowed = false;
    _module_functions[31].cleanup_function = NULL;
    _module_functions[31].params = NULL;

    /* Function: mktemp_dir */
    _module_functions[32].name = "mktemp_dir";
    _module_functions[32].param_count = 0;
    _module_functions[32].return_type = 4;
    _module_functions[32].return_struct_type_name = NULL;
    _module_functions[32].return_fn_sig = NULL;
    _module_functions[32].return_type_info = NULL;
    _module_functions[32].body = NULL;
    _module_functions[32].shadow_test = NULL;
    _module_functions[32].is_extern = false;
    _module_functions[32].returns_gc_managed = true;
    _module_functions[32].requires_manual_free = false;
    _module_functions[32].returns_borrowed = false;
    _module_functions[32].cleanup_function = NULL;
    _module_functions[32].params = NULL;

    /* Function: char_at */
    _module_functions[33].name = "char_at";
    _module_functions[33].param_count = 0;
    _module_functions[33].return_type = 0;
    _module_functions[33].return_struct_type_name = NULL;
    _module_functions[33].return_fn_sig = NULL;
    _module_functions[33].return_type_info = NULL;
    _module_functions[33].body = NULL;
    _module_functions[33].shadow_test = NULL;
    _module_functions[33].is_extern = false;
    _module_functions[33].returns_gc_managed = false;
    _module_functions[33].requires_manual_free = false;
    _module_functions[33].returns_borrowed = false;
    _module_functions[33].cleanup_function = NULL;
    _module_functions[33].params = NULL;

    /* Function: string_from_char */
    _module_functions[34].name = "string_from_char";
    _module_functions[34].param_count = 0;
    _module_functions[34].return_type = 4;
    _module_functions[34].return_struct_type_name = NULL;
    _module_functions[34].return_fn_sig = NULL;
    _module_functions[34].return_type_info = NULL;
    _module_functions[34].body = NULL;
    _module_functions[34].shadow_test = NULL;
    _module_functions[34].is_extern = false;
    _module_functions[34].returns_gc_managed = true;
    _module_functions[34].requires_manual_free = false;
    _module_functions[34].returns_borrowed = false;
    _module_functions[34].cleanup_function = NULL;
    _module_functions[34].params = NULL;

    /* Function: is_digit */
    _module_functions[35].name = "is_digit";
    _module_functions[35].param_count = 0;
    _module_functions[35].return_type = 3;
    _module_functions[35].return_struct_type_name = NULL;
    _module_functions[35].return_fn_sig = NULL;
    _module_functions[35].return_type_info = NULL;
    _module_functions[35].body = NULL;
    _module_functions[35].shadow_test = NULL;
    _module_functions[35].is_extern = false;
    _module_functions[35].returns_gc_managed = false;
    _module_functions[35].requires_manual_free = false;
    _module_functions[35].returns_borrowed = false;
    _module_functions[35].cleanup_function = NULL;
    _module_functions[35].params = NULL;

    /* Function: is_alpha */
    _module_functions[36].name = "is_alpha";
    _module_functions[36].param_count = 0;
    _module_functions[36].return_type = 3;
    _module_functions[36].return_struct_type_name = NULL;
    _module_functions[36].return_fn_sig = NULL;
    _module_functions[36].return_type_info = NULL;
    _module_functions[36].body = NULL;
    _module_functions[36].shadow_test = NULL;
    _module_functions[36].is_extern = false;
    _module_functions[36].returns_gc_managed = false;
    _module_functions[36].requires_manual_free = false;
    _module_functions[36].returns_borrowed = false;
    _module_functions[36].cleanup_function = NULL;
    _module_functions[36].params = NULL;

    /* Function: is_alnum */
    _module_functions[37].name = "is_alnum";
    _module_functions[37].param_count = 0;
    _module_functions[37].return_type = 3;
    _module_functions[37].return_struct_type_name = NULL;
    _module_functions[37].return_fn_sig = NULL;
    _module_functions[37].return_type_info = NULL;
    _module_functions[37].body = NULL;
    _module_functions[37].shadow_test = NULL;
    _module_functions[37].is_extern = false;
    _module_functions[37].returns_gc_managed = false;
    _module_functions[37].requires_manual_free = false;
    _module_functions[37].returns_borrowed = false;
    _module_functions[37].cleanup_function = NULL;
    _module_functions[37].params = NULL;

    /* Function: is_whitespace */
    _module_functions[38].name = "is_whitespace";
    _module_functions[38].param_count = 0;
    _module_functions[38].return_type = 3;
    _module_functions[38].return_struct_type_name = NULL;
    _module_functions[38].return_fn_sig = NULL;
    _module_functions[38].return_type_info = NULL;
    _module_functions[38].body = NULL;
    _module_functions[38].shadow_test = NULL;
    _module_functions[38].is_extern = false;
    _module_functions[38].returns_gc_managed = false;
    _module_functions[38].requires_manual_free = false;
    _module_functions[38].returns_borrowed = false;
    _module_functions[38].cleanup_function = NULL;
    _module_functions[38].params = NULL;

    /* Function: is_upper */
    _module_functions[39].name = "is_upper";
    _module_functions[39].param_count = 0;
    _module_functions[39].return_type = 3;
    _module_functions[39].return_struct_type_name = NULL;
    _module_functions[39].return_fn_sig = NULL;
    _module_functions[39].return_type_info = NULL;
    _module_functions[39].body = NULL;
    _module_functions[39].shadow_test = NULL;
    _module_functions[39].is_extern = false;
    _module_functions[39].returns_gc_managed = false;
    _module_functions[39].requires_manual_free = false;
    _module_functions[39].returns_borrowed = false;
    _module_functions[39].cleanup_function = NULL;
    _module_functions[39].params = NULL;

    /* Function: is_lower */
    _module_functions[40].name = "is_lower";
    _module_functions[40].param_count = 0;
    _module_functions[40].return_type = 3;
    _module_functions[40].return_struct_type_name = NULL;
    _module_functions[40].return_fn_sig = NULL;
    _module_functions[40].return_type_info = NULL;
    _module_functions[40].body = NULL;
    _module_functions[40].shadow_test = NULL;
    _module_functions[40].is_extern = false;
    _module_functions[40].returns_gc_managed = false;
    _module_functions[40].requires_manual_free = false;
    _module_functions[40].returns_borrowed = false;
    _module_functions[40].cleanup_function = NULL;
    _module_functions[40].params = NULL;

    /* Function: int_to_string */
    _module_functions[41].name = "int_to_string";
    _module_functions[41].param_count = 0;
    _module_functions[41].return_type = 4;
    _module_functions[41].return_struct_type_name = NULL;
    _module_functions[41].return_fn_sig = NULL;
    _module_functions[41].return_type_info = NULL;
    _module_functions[41].body = NULL;
    _module_functions[41].shadow_test = NULL;
    _module_functions[41].is_extern = false;
    _module_functions[41].returns_gc_managed = true;
    _module_functions[41].requires_manual_free = false;
    _module_functions[41].returns_borrowed = false;
    _module_functions[41].cleanup_function = NULL;
    _module_functions[41].params = NULL;

    /* Function: string_to_int */
    _module_functions[42].name = "string_to_int";
    _module_functions[42].param_count = 0;
    _module_functions[42].return_type = 0;
    _module_functions[42].return_struct_type_name = NULL;
    _module_functions[42].return_fn_sig = NULL;
    _module_functions[42].return_type_info = NULL;
    _module_functions[42].body = NULL;
    _module_functions[42].shadow_test = NULL;
    _module_functions[42].is_extern = false;
    _module_functions[42].returns_gc_managed = false;
    _module_functions[42].requires_manual_free = false;
    _module_functions[42].returns_borrowed = false;
    _module_functions[42].cleanup_function = NULL;
    _module_functions[42].params = NULL;

    /* Function: digit_value */
    _module_functions[43].name = "digit_value";
    _module_functions[43].param_count = 0;
    _module_functions[43].return_type = 0;
    _module_functions[43].return_struct_type_name = NULL;
    _module_functions[43].return_fn_sig = NULL;
    _module_functions[43].return_type_info = NULL;
    _module_functions[43].body = NULL;
    _module_functions[43].shadow_test = NULL;
    _module_functions[43].is_extern = false;
    _module_functions[43].returns_gc_managed = false;
    _module_functions[43].requires_manual_free = false;
    _module_functions[43].returns_borrowed = false;
    _module_functions[43].cleanup_function = NULL;
    _module_functions[43].params = NULL;

    /* Function: char_to_lower */
    _module_functions[44].name = "char_to_lower";
    _module_functions[44].param_count = 0;
    _module_functions[44].return_type = 0;
    _module_functions[44].return_struct_type_name = NULL;
    _module_functions[44].return_fn_sig = NULL;
    _module_functions[44].return_type_info = NULL;
    _module_functions[44].body = NULL;
    _module_functions[44].shadow_test = NULL;
    _module_functions[44].is_extern = false;
    _module_functions[44].returns_gc_managed = false;
    _module_functions[44].requires_manual_free = false;
    _module_functions[44].returns_borrowed = false;
    _module_functions[44].cleanup_function = NULL;
    _module_functions[44].params = NULL;

    /* Function: char_to_upper */
    _module_functions[45].name = "char_to_upper";
    _module_functions[45].param_count = 0;
    _module_functions[45].return_type = 0;
    _module_functions[45].return_struct_type_name = NULL;
    _module_functions[45].return_fn_sig = NULL;
    _module_functions[45].return_type_info = NULL;
    _module_functions[45].body = NULL;
    _module_functions[45].shadow_test = NULL;
    _module_functions[45].is_extern = false;
    _module_functions[45].returns_gc_managed = false;
    _module_functions[45].requires_manual_free = false;
    _module_functions[45].returns_borrowed = false;
    _module_functions[45].cleanup_function = NULL;
    _module_functions[45].params = NULL;

    /* Function: list_int_new */
    _module_functions[46].name = "list_int_new";
    _module_functions[46].param_count = 0;
    _module_functions[46].return_type = 12;
    _module_functions[46].return_struct_type_name = NULL;
    _module_functions[46].return_fn_sig = NULL;
    _module_functions[46].return_type_info = NULL;
    _module_functions[46].body = NULL;
    _module_functions[46].shadow_test = NULL;
    _module_functions[46].is_extern = false;
    _module_functions[46].returns_gc_managed = false;
    _module_functions[46].requires_manual_free = false;
    _module_functions[46].returns_borrowed = false;
    _module_functions[46].cleanup_function = NULL;
    _module_functions[46].params = NULL;

    /* Function: list_int_with_capacity */
    _module_functions[47].name = "list_int_with_capacity";
    _module_functions[47].param_count = 0;
    _module_functions[47].return_type = 12;
    _module_functions[47].return_struct_type_name = NULL;
    _module_functions[47].return_fn_sig = NULL;
    _module_functions[47].return_type_info = NULL;
    _module_functions[47].body = NULL;
    _module_functions[47].shadow_test = NULL;
    _module_functions[47].is_extern = false;
    _module_functions[47].returns_gc_managed = false;
    _module_functions[47].requires_manual_free = false;
    _module_functions[47].returns_borrowed = false;
    _module_functions[47].cleanup_function = NULL;
    _module_functions[47].params = NULL;

    /* Function: list_int_push */
    _module_functions[48].name = "list_int_push";
    _module_functions[48].param_count = 0;
    _module_functions[48].return_type = 6;
    _module_functions[48].return_struct_type_name = NULL;
    _module_functions[48].return_fn_sig = NULL;
    _module_functions[48].return_type_info = NULL;
    _module_functions[48].body = NULL;
    _module_functions[48].shadow_test = NULL;
    _module_functions[48].is_extern = false;
    _module_functions[48].returns_gc_managed = false;
    _module_functions[48].requires_manual_free = false;
    _module_functions[48].returns_borrowed = false;
    _module_functions[48].cleanup_function = NULL;
    _module_functions[48].params = NULL;

    /* Function: list_int_pop */
    _module_functions[49].name = "list_int_pop";
    _module_functions[49].param_count = 0;
    _module_functions[49].return_type = 0;
    _module_functions[49].return_struct_type_name = NULL;
    _module_functions[49].return_fn_sig = NULL;
    _module_functions[49].return_type_info = NULL;
    _module_functions[49].body = NULL;
    _module_functions[49].shadow_test = NULL;
    _module_functions[49].is_extern = false;
    _module_functions[49].returns_gc_managed = false;
    _module_functions[49].requires_manual_free = false;
    _module_functions[49].returns_borrowed = false;
    _module_functions[49].cleanup_function = NULL;
    _module_functions[49].params = NULL;

    /* Function: list_int_get */
    _module_functions[50].name = "list_int_get";
    _module_functions[50].param_count = 0;
    _module_functions[50].return_type = 0;
    _module_functions[50].return_struct_type_name = NULL;
    _module_functions[50].return_fn_sig = NULL;
    _module_functions[50].return_type_info = NULL;
    _module_functions[50].body = NULL;
    _module_functions[50].shadow_test = NULL;
    _module_functions[50].is_extern = false;
    _module_functions[50].returns_gc_managed = false;
    _module_functions[50].requires_manual_free = false;
    _module_functions[50].returns_borrowed = false;
    _module_functions[50].cleanup_function = NULL;
    _module_functions[50].params = NULL;

    /* Function: list_int_set */
    _module_functions[51].name = "list_int_set";
    _module_functions[51].param_count = 0;
    _module_functions[51].return_type = 6;
    _module_functions[51].return_struct_type_name = NULL;
    _module_functions[51].return_fn_sig = NULL;
    _module_functions[51].return_type_info = NULL;
    _module_functions[51].body = NULL;
    _module_functions[51].shadow_test = NULL;
    _module_functions[51].is_extern = false;
    _module_functions[51].returns_gc_managed = false;
    _module_functions[51].requires_manual_free = false;
    _module_functions[51].returns_borrowed = false;
    _module_functions[51].cleanup_function = NULL;
    _module_functions[51].params = NULL;

    /* Function: list_int_insert */
    _module_functions[52].name = "list_int_insert";
    _module_functions[52].param_count = 0;
    _module_functions[52].return_type = 6;
    _module_functions[52].return_struct_type_name = NULL;
    _module_functions[52].return_fn_sig = NULL;
    _module_functions[52].return_type_info = NULL;
    _module_functions[52].body = NULL;
    _module_functions[52].shadow_test = NULL;
    _module_functions[52].is_extern = false;
    _module_functions[52].returns_gc_managed = false;
    _module_functions[52].requires_manual_free = false;
    _module_functions[52].returns_borrowed = false;
    _module_functions[52].cleanup_function = NULL;
    _module_functions[52].params = NULL;

    /* Function: list_int_remove */
    _module_functions[53].name = "list_int_remove";
    _module_functions[53].param_count = 0;
    _module_functions[53].return_type = 0;
    _module_functions[53].return_struct_type_name = NULL;
    _module_functions[53].return_fn_sig = NULL;
    _module_functions[53].return_type_info = NULL;
    _module_functions[53].body = NULL;
    _module_functions[53].shadow_test = NULL;
    _module_functions[53].is_extern = false;
    _module_functions[53].returns_gc_managed = false;
    _module_functions[53].requires_manual_free = false;
    _module_functions[53].returns_borrowed = false;
    _module_functions[53].cleanup_function = NULL;
    _module_functions[53].params = NULL;

    /* Function: list_int_length */
    _module_functions[54].name = "list_int_length";
    _module_functions[54].param_count = 0;
    _module_functions[54].return_type = 0;
    _module_functions[54].return_struct_type_name = NULL;
    _module_functions[54].return_fn_sig = NULL;
    _module_functions[54].return_type_info = NULL;
    _module_functions[54].body = NULL;
    _module_functions[54].shadow_test = NULL;
    _module_functions[54].is_extern = false;
    _module_functions[54].returns_gc_managed = false;
    _module_functions[54].requires_manual_free = false;
    _module_functions[54].returns_borrowed = false;
    _module_functions[54].cleanup_function = NULL;
    _module_functions[54].params = NULL;

    /* Function: list_int_capacity */
    _module_functions[55].name = "list_int_capacity";
    _module_functions[55].param_count = 0;
    _module_functions[55].return_type = 0;
    _module_functions[55].return_struct_type_name = NULL;
    _module_functions[55].return_fn_sig = NULL;
    _module_functions[55].return_type_info = NULL;
    _module_functions[55].body = NULL;
    _module_functions[55].shadow_test = NULL;
    _module_functions[55].is_extern = false;
    _module_functions[55].returns_gc_managed = false;
    _module_functions[55].requires_manual_free = false;
    _module_functions[55].returns_borrowed = false;
    _module_functions[55].cleanup_function = NULL;
    _module_functions[55].params = NULL;

    /* Function: list_int_is_empty */
    _module_functions[56].name = "list_int_is_empty";
    _module_functions[56].param_count = 0;
    _module_functions[56].return_type = 3;
    _module_functions[56].return_struct_type_name = NULL;
    _module_functions[56].return_fn_sig = NULL;
    _module_functions[56].return_type_info = NULL;
    _module_functions[56].body = NULL;
    _module_functions[56].shadow_test = NULL;
    _module_functions[56].is_extern = false;
    _module_functions[56].returns_gc_managed = false;
    _module_functions[56].requires_manual_free = false;
    _module_functions[56].returns_borrowed = false;
    _module_functions[56].cleanup_function = NULL;
    _module_functions[56].params = NULL;

    /* Function: list_int_clear */
    _module_functions[57].name = "list_int_clear";
    _module_functions[57].param_count = 0;
    _module_functions[57].return_type = 6;
    _module_functions[57].return_struct_type_name = NULL;
    _module_functions[57].return_fn_sig = NULL;
    _module_functions[57].return_type_info = NULL;
    _module_functions[57].body = NULL;
    _module_functions[57].shadow_test = NULL;
    _module_functions[57].is_extern = false;
    _module_functions[57].returns_gc_managed = false;
    _module_functions[57].requires_manual_free = false;
    _module_functions[57].returns_borrowed = false;
    _module_functions[57].cleanup_function = NULL;
    _module_functions[57].params = NULL;

    /* Function: list_int_free */
    _module_functions[58].name = "list_int_free";
    _module_functions[58].param_count = 0;
    _module_functions[58].return_type = 6;
    _module_functions[58].return_struct_type_name = NULL;
    _module_functions[58].return_fn_sig = NULL;
    _module_functions[58].return_type_info = NULL;
    _module_functions[58].body = NULL;
    _module_functions[58].shadow_test = NULL;
    _module_functions[58].is_extern = false;
    _module_functions[58].returns_gc_managed = false;
    _module_functions[58].requires_manual_free = false;
    _module_functions[58].returns_borrowed = false;
    _module_functions[58].cleanup_function = NULL;
    _module_functions[58].params = NULL;

    /* Function: list_bool_new */
    _module_functions[59].name = "list_bool_new";
    _module_functions[59].param_count = 0;
    _module_functions[59].return_type = 24;
    _module_functions[59].return_struct_type_name = NULL;
    _module_functions[59].return_fn_sig = NULL;
    _module_functions[59].return_type_info = NULL;
    _module_functions[59].body = NULL;
    _module_functions[59].shadow_test = NULL;
    _module_functions[59].is_extern = false;
    _module_functions[59].returns_gc_managed = false;
    _module_functions[59].requires_manual_free = false;
    _module_functions[59].returns_borrowed = false;
    _module_functions[59].cleanup_function = NULL;
    _module_functions[59].params = NULL;

    /* Function: list_bool_with_capacity */
    _module_functions[60].name = "list_bool_with_capacity";
    _module_functions[60].param_count = 0;
    _module_functions[60].return_type = 24;
    _module_functions[60].return_struct_type_name = NULL;
    _module_functions[60].return_fn_sig = NULL;
    _module_functions[60].return_type_info = NULL;
    _module_functions[60].body = NULL;
    _module_functions[60].shadow_test = NULL;
    _module_functions[60].is_extern = false;
    _module_functions[60].returns_gc_managed = false;
    _module_functions[60].requires_manual_free = false;
    _module_functions[60].returns_borrowed = false;
    _module_functions[60].cleanup_function = NULL;
    _module_functions[60].params = NULL;

    /* Function: list_bool_push */
    _module_functions[61].name = "list_bool_push";
    _module_functions[61].param_count = 0;
    _module_functions[61].return_type = 6;
    _module_functions[61].return_struct_type_name = NULL;
    _module_functions[61].return_fn_sig = NULL;
    _module_functions[61].return_type_info = NULL;
    _module_functions[61].body = NULL;
    _module_functions[61].shadow_test = NULL;
    _module_functions[61].is_extern = false;
    _module_functions[61].returns_gc_managed = false;
    _module_functions[61].requires_manual_free = false;
    _module_functions[61].returns_borrowed = false;
    _module_functions[61].cleanup_function = NULL;
    _module_functions[61].params = NULL;

    /* Function: list_bool_pop */
    _module_functions[62].name = "list_bool_pop";
    _module_functions[62].param_count = 0;
    _module_functions[62].return_type = 3;
    _module_functions[62].return_struct_type_name = NULL;
    _module_functions[62].return_fn_sig = NULL;
    _module_functions[62].return_type_info = NULL;
    _module_functions[62].body = NULL;
    _module_functions[62].shadow_test = NULL;
    _module_functions[62].is_extern = false;
    _module_functions[62].returns_gc_managed = false;
    _module_functions[62].requires_manual_free = false;
    _module_functions[62].returns_borrowed = false;
    _module_functions[62].cleanup_function = NULL;
    _module_functions[62].params = NULL;

    /* Function: list_bool_get */
    _module_functions[63].name = "list_bool_get";
    _module_functions[63].param_count = 0;
    _module_functions[63].return_type = 3;
    _module_functions[63].return_struct_type_name = NULL;
    _module_functions[63].return_fn_sig = NULL;
    _module_functions[63].return_type_info = NULL;
    _module_functions[63].body = NULL;
    _module_functions[63].shadow_test = NULL;
    _module_functions[63].is_extern = false;
    _module_functions[63].returns_gc_managed = false;
    _module_functions[63].requires_manual_free = false;
    _module_functions[63].returns_borrowed = false;
    _module_functions[63].cleanup_function = NULL;
    _module_functions[63].params = NULL;

    /* Function: list_bool_set */
    _module_functions[64].name = "list_bool_set";
    _module_functions[64].param_count = 0;
    _module_functions[64].return_type = 6;
    _module_functions[64].return_struct_type_name = NULL;
    _module_functions[64].return_fn_sig = NULL;
    _module_functions[64].return_type_info = NULL;
    _module_functions[64].body = NULL;
    _module_functions[64].shadow_test = NULL;
    _module_functions[64].is_extern = false;
    _module_functions[64].returns_gc_managed = false;
    _module_functions[64].requires_manual_free = false;
    _module_functions[64].returns_borrowed = false;
    _module_functions[64].cleanup_function = NULL;
    _module_functions[64].params = NULL;

    /* Function: list_bool_insert */
    _module_functions[65].name = "list_bool_insert";
    _module_functions[65].param_count = 0;
    _module_functions[65].return_type = 6;
    _module_functions[65].return_struct_type_name = NULL;
    _module_functions[65].return_fn_sig = NULL;
    _module_functions[65].return_type_info = NULL;
    _module_functions[65].body = NULL;
    _module_functions[65].shadow_test = NULL;
    _module_functions[65].is_extern = false;
    _module_functions[65].returns_gc_managed = false;
    _module_functions[65].requires_manual_free = false;
    _module_functions[65].returns_borrowed = false;
    _module_functions[65].cleanup_function = NULL;
    _module_functions[65].params = NULL;

    /* Function: list_bool_remove */
    _module_functions[66].name = "list_bool_remove";
    _module_functions[66].param_count = 0;
    _module_functions[66].return_type = 3;
    _module_functions[66].return_struct_type_name = NULL;
    _module_functions[66].return_fn_sig = NULL;
    _module_functions[66].return_type_info = NULL;
    _module_functions[66].body = NULL;
    _module_functions[66].shadow_test = NULL;
    _module_functions[66].is_extern = false;
    _module_functions[66].returns_gc_managed = false;
    _module_functions[66].requires_manual_free = false;
    _module_functions[66].returns_borrowed = false;
    _module_functions[66].cleanup_function = NULL;
    _module_functions[66].params = NULL;

    /* Function: list_bool_length */
    _module_functions[67].name = "list_bool_length";
    _module_functions[67].param_count = 0;
    _module_functions[67].return_type = 0;
    _module_functions[67].return_struct_type_name = NULL;
    _module_functions[67].return_fn_sig = NULL;
    _module_functions[67].return_type_info = NULL;
    _module_functions[67].body = NULL;
    _module_functions[67].shadow_test = NULL;
    _module_functions[67].is_extern = false;
    _module_functions[67].returns_gc_managed = false;
    _module_functions[67].requires_manual_free = false;
    _module_functions[67].returns_borrowed = false;
    _module_functions[67].cleanup_function = NULL;
    _module_functions[67].params = NULL;

    /* Function: list_bool_capacity */
    _module_functions[68].name = "list_bool_capacity";
    _module_functions[68].param_count = 0;
    _module_functions[68].return_type = 0;
    _module_functions[68].return_struct_type_name = NULL;
    _module_functions[68].return_fn_sig = NULL;
    _module_functions[68].return_type_info = NULL;
    _module_functions[68].body = NULL;
    _module_functions[68].shadow_test = NULL;
    _module_functions[68].is_extern = false;
    _module_functions[68].returns_gc_managed = false;
    _module_functions[68].requires_manual_free = false;
    _module_functions[68].returns_borrowed = false;
    _module_functions[68].cleanup_function = NULL;
    _module_functions[68].params = NULL;

    /* Function: list_bool_is_empty */
    _module_functions[69].name = "list_bool_is_empty";
    _module_functions[69].param_count = 0;
    _module_functions[69].return_type = 3;
    _module_functions[69].return_struct_type_name = NULL;
    _module_functions[69].return_fn_sig = NULL;
    _module_functions[69].return_type_info = NULL;
    _module_functions[69].body = NULL;
    _module_functions[69].shadow_test = NULL;
    _module_functions[69].is_extern = false;
    _module_functions[69].returns_gc_managed = false;
    _module_functions[69].requires_manual_free = false;
    _module_functions[69].returns_borrowed = false;
    _module_functions[69].cleanup_function = NULL;
    _module_functions[69].params = NULL;

    /* Function: list_bool_clear */
    _module_functions[70].name = "list_bool_clear";
    _module_functions[70].param_count = 0;
    _module_functions[70].return_type = 6;
    _module_functions[70].return_struct_type_name = NULL;
    _module_functions[70].return_fn_sig = NULL;
    _module_functions[70].return_type_info = NULL;
    _module_functions[70].body = NULL;
    _module_functions[70].shadow_test = NULL;
    _module_functions[70].is_extern = false;
    _module_functions[70].returns_gc_managed = false;
    _module_functions[70].requires_manual_free = false;
    _module_functions[70].returns_borrowed = false;
    _module_functions[70].cleanup_function = NULL;
    _module_functions[70].params = NULL;

    /* Function: list_bool_free */
    _module_functions[71].name = "list_bool_free";
    _module_functions[71].param_count = 0;
    _module_functions[71].return_type = 6;
    _module_functions[71].return_struct_type_name = NULL;
    _module_functions[71].return_fn_sig = NULL;
    _module_functions[71].return_type_info = NULL;
    _module_functions[71].body = NULL;
    _module_functions[71].shadow_test = NULL;
    _module_functions[71].is_extern = false;
    _module_functions[71].returns_gc_managed = false;
    _module_functions[71].requires_manual_free = false;
    _module_functions[71].returns_borrowed = false;
    _module_functions[71].cleanup_function = NULL;
    _module_functions[71].params = NULL;

    /* Function: list_string_new */
    _module_functions[72].name = "list_string_new";
    _module_functions[72].param_count = 0;
    _module_functions[72].return_type = 13;
    _module_functions[72].return_struct_type_name = NULL;
    _module_functions[72].return_fn_sig = NULL;
    _module_functions[72].return_type_info = NULL;
    _module_functions[72].body = NULL;
    _module_functions[72].shadow_test = NULL;
    _module_functions[72].is_extern = false;
    _module_functions[72].returns_gc_managed = false;
    _module_functions[72].requires_manual_free = false;
    _module_functions[72].returns_borrowed = false;
    _module_functions[72].cleanup_function = NULL;
    _module_functions[72].params = NULL;

    /* Function: list_string_with_capacity */
    _module_functions[73].name = "list_string_with_capacity";
    _module_functions[73].param_count = 0;
    _module_functions[73].return_type = 13;
    _module_functions[73].return_struct_type_name = NULL;
    _module_functions[73].return_fn_sig = NULL;
    _module_functions[73].return_type_info = NULL;
    _module_functions[73].body = NULL;
    _module_functions[73].shadow_test = NULL;
    _module_functions[73].is_extern = false;
    _module_functions[73].returns_gc_managed = false;
    _module_functions[73].requires_manual_free = false;
    _module_functions[73].returns_borrowed = false;
    _module_functions[73].cleanup_function = NULL;
    _module_functions[73].params = NULL;

    /* Function: list_string_push */
    _module_functions[74].name = "list_string_push";
    _module_functions[74].param_count = 0;
    _module_functions[74].return_type = 6;
    _module_functions[74].return_struct_type_name = NULL;
    _module_functions[74].return_fn_sig = NULL;
    _module_functions[74].return_type_info = NULL;
    _module_functions[74].body = NULL;
    _module_functions[74].shadow_test = NULL;
    _module_functions[74].is_extern = false;
    _module_functions[74].returns_gc_managed = false;
    _module_functions[74].requires_manual_free = false;
    _module_functions[74].returns_borrowed = false;
    _module_functions[74].cleanup_function = NULL;
    _module_functions[74].params = NULL;

    /* Function: list_string_pop */
    _module_functions[75].name = "list_string_pop";
    _module_functions[75].param_count = 0;
    _module_functions[75].return_type = 4;
    _module_functions[75].return_struct_type_name = NULL;
    _module_functions[75].return_fn_sig = NULL;
    _module_functions[75].return_type_info = NULL;
    _module_functions[75].body = NULL;
    _module_functions[75].shadow_test = NULL;
    _module_functions[75].is_extern = false;
    _module_functions[75].returns_gc_managed = true;
    _module_functions[75].requires_manual_free = false;
    _module_functions[75].returns_borrowed = false;
    _module_functions[75].cleanup_function = NULL;
    _module_functions[75].params = NULL;

    /* Function: list_string_get */
    _module_functions[76].name = "list_string_get";
    _module_functions[76].param_count = 0;
    _module_functions[76].return_type = 4;
    _module_functions[76].return_struct_type_name = NULL;
    _module_functions[76].return_fn_sig = NULL;
    _module_functions[76].return_type_info = NULL;
    _module_functions[76].body = NULL;
    _module_functions[76].shadow_test = NULL;
    _module_functions[76].is_extern = false;
    _module_functions[76].returns_gc_managed = true;
    _module_functions[76].requires_manual_free = false;
    _module_functions[76].returns_borrowed = false;
    _module_functions[76].cleanup_function = NULL;
    _module_functions[76].params = NULL;

    /* Function: list_string_set */
    _module_functions[77].name = "list_string_set";
    _module_functions[77].param_count = 0;
    _module_functions[77].return_type = 6;
    _module_functions[77].return_struct_type_name = NULL;
    _module_functions[77].return_fn_sig = NULL;
    _module_functions[77].return_type_info = NULL;
    _module_functions[77].body = NULL;
    _module_functions[77].shadow_test = NULL;
    _module_functions[77].is_extern = false;
    _module_functions[77].returns_gc_managed = false;
    _module_functions[77].requires_manual_free = false;
    _module_functions[77].returns_borrowed = false;
    _module_functions[77].cleanup_function = NULL;
    _module_functions[77].params = NULL;

    /* Function: list_string_insert */
    _module_functions[78].name = "list_string_insert";
    _module_functions[78].param_count = 0;
    _module_functions[78].return_type = 6;
    _module_functions[78].return_struct_type_name = NULL;
    _module_functions[78].return_fn_sig = NULL;
    _module_functions[78].return_type_info = NULL;
    _module_functions[78].body = NULL;
    _module_functions[78].shadow_test = NULL;
    _module_functions[78].is_extern = false;
    _module_functions[78].returns_gc_managed = false;
    _module_functions[78].requires_manual_free = false;
    _module_functions[78].returns_borrowed = false;
    _module_functions[78].cleanup_function = NULL;
    _module_functions[78].params = NULL;

    /* Function: list_string_remove */
    _module_functions[79].name = "list_string_remove";
    _module_functions[79].param_count = 0;
    _module_functions[79].return_type = 4;
    _module_functions[79].return_struct_type_name = NULL;
    _module_functions[79].return_fn_sig = NULL;
    _module_functions[79].return_type_info = NULL;
    _module_functions[79].body = NULL;
    _module_functions[79].shadow_test = NULL;
    _module_functions[79].is_extern = false;
    _module_functions[79].returns_gc_managed = true;
    _module_functions[79].requires_manual_free = false;
    _module_functions[79].returns_borrowed = false;
    _module_functions[79].cleanup_function = NULL;
    _module_functions[79].params = NULL;

    /* Function: list_string_length */
    _module_functions[80].name = "list_string_length";
    _module_functions[80].param_count = 0;
    _module_functions[80].return_type = 0;
    _module_functions[80].return_struct_type_name = NULL;
    _module_functions[80].return_fn_sig = NULL;
    _module_functions[80].return_type_info = NULL;
    _module_functions[80].body = NULL;
    _module_functions[80].shadow_test = NULL;
    _module_functions[80].is_extern = false;
    _module_functions[80].returns_gc_managed = false;
    _module_functions[80].requires_manual_free = false;
    _module_functions[80].returns_borrowed = false;
    _module_functions[80].cleanup_function = NULL;
    _module_functions[80].params = NULL;

    /* Function: list_string_capacity */
    _module_functions[81].name = "list_string_capacity";
    _module_functions[81].param_count = 0;
    _module_functions[81].return_type = 0;
    _module_functions[81].return_struct_type_name = NULL;
    _module_functions[81].return_fn_sig = NULL;
    _module_functions[81].return_type_info = NULL;
    _module_functions[81].body = NULL;
    _module_functions[81].shadow_test = NULL;
    _module_functions[81].is_extern = false;
    _module_functions[81].returns_gc_managed = false;
    _module_functions[81].requires_manual_free = false;
    _module_functions[81].returns_borrowed = false;
    _module_functions[81].cleanup_function = NULL;
    _module_functions[81].params = NULL;

    /* Function: list_string_is_empty */
    _module_functions[82].name = "list_string_is_empty";
    _module_functions[82].param_count = 0;
    _module_functions[82].return_type = 3;
    _module_functions[82].return_struct_type_name = NULL;
    _module_functions[82].return_fn_sig = NULL;
    _module_functions[82].return_type_info = NULL;
    _module_functions[82].body = NULL;
    _module_functions[82].shadow_test = NULL;
    _module_functions[82].is_extern = false;
    _module_functions[82].returns_gc_managed = false;
    _module_functions[82].requires_manual_free = false;
    _module_functions[82].returns_borrowed = false;
    _module_functions[82].cleanup_function = NULL;
    _module_functions[82].params = NULL;

    /* Function: list_string_clear */
    _module_functions[83].name = "list_string_clear";
    _module_functions[83].param_count = 0;
    _module_functions[83].return_type = 6;
    _module_functions[83].return_struct_type_name = NULL;
    _module_functions[83].return_fn_sig = NULL;
    _module_functions[83].return_type_info = NULL;
    _module_functions[83].body = NULL;
    _module_functions[83].shadow_test = NULL;
    _module_functions[83].is_extern = false;
    _module_functions[83].returns_gc_managed = false;
    _module_functions[83].requires_manual_free = false;
    _module_functions[83].returns_borrowed = false;
    _module_functions[83].cleanup_function = NULL;
    _module_functions[83].params = NULL;

    /* Function: list_string_free */
    _module_functions[84].name = "list_string_free";
    _module_functions[84].param_count = 0;
    _module_functions[84].return_type = 6;
    _module_functions[84].return_struct_type_name = NULL;
    _module_functions[84].return_fn_sig = NULL;
    _module_functions[84].return_type_info = NULL;
    _module_functions[84].body = NULL;
    _module_functions[84].shadow_test = NULL;
    _module_functions[84].is_extern = false;
    _module_functions[84].returns_gc_managed = false;
    _module_functions[84].requires_manual_free = false;
    _module_functions[84].returns_borrowed = false;
    _module_functions[84].cleanup_function = NULL;
    _module_functions[84].params = NULL;

    /* Function: nl_list_Token_new */
    _module_functions[85].name = "nl_list_Token_new";
    _module_functions[85].param_count = 0;
    _module_functions[85].return_type = 14;
    _module_functions[85].return_struct_type_name = NULL;
    _module_functions[85].return_fn_sig = NULL;
    _module_functions[85].return_type_info = NULL;
    _module_functions[85].body = NULL;
    _module_functions[85].shadow_test = NULL;
    _module_functions[85].is_extern = false;
    _module_functions[85].returns_gc_managed = false;
    _module_functions[85].requires_manual_free = false;
    _module_functions[85].returns_borrowed = false;
    _module_functions[85].cleanup_function = NULL;
    _module_functions[85].params = NULL;

    /* Function: nl_list_Token_with_capacity */
    _module_functions[86].name = "nl_list_Token_with_capacity";
    _module_functions[86].param_count = 0;
    _module_functions[86].return_type = 14;
    _module_functions[86].return_struct_type_name = NULL;
    _module_functions[86].return_fn_sig = NULL;
    _module_functions[86].return_type_info = NULL;
    _module_functions[86].body = NULL;
    _module_functions[86].shadow_test = NULL;
    _module_functions[86].is_extern = false;
    _module_functions[86].returns_gc_managed = false;
    _module_functions[86].requires_manual_free = false;
    _module_functions[86].returns_borrowed = false;
    _module_functions[86].cleanup_function = NULL;
    _module_functions[86].params = NULL;

    /* Function: nl_list_Token_push */
    _module_functions[87].name = "nl_list_Token_push";
    _module_functions[87].param_count = 0;
    _module_functions[87].return_type = 6;
    _module_functions[87].return_struct_type_name = NULL;
    _module_functions[87].return_fn_sig = NULL;
    _module_functions[87].return_type_info = NULL;
    _module_functions[87].body = NULL;
    _module_functions[87].shadow_test = NULL;
    _module_functions[87].is_extern = false;
    _module_functions[87].returns_gc_managed = false;
    _module_functions[87].requires_manual_free = false;
    _module_functions[87].returns_borrowed = false;
    _module_functions[87].cleanup_function = NULL;
    _module_functions[87].params = NULL;

    /* Function: nl_list_Token_pop */
    _module_functions[88].name = "nl_list_Token_pop";
    _module_functions[88].param_count = 0;
    _module_functions[88].return_type = 8;
    _module_functions[88].return_struct_type_name = NULL;
    _module_functions[88].return_fn_sig = NULL;
    _module_functions[88].return_type_info = NULL;
    _module_functions[88].body = NULL;
    _module_functions[88].shadow_test = NULL;
    _module_functions[88].is_extern = false;
    _module_functions[88].returns_gc_managed = false;
    _module_functions[88].requires_manual_free = false;
    _module_functions[88].returns_borrowed = false;
    _module_functions[88].cleanup_function = NULL;
    _module_functions[88].params = NULL;

    /* Function: nl_list_Token_get */
    _module_functions[89].name = "nl_list_Token_get";
    _module_functions[89].param_count = 0;
    _module_functions[89].return_type = 8;
    _module_functions[89].return_struct_type_name = NULL;
    _module_functions[89].return_fn_sig = NULL;
    _module_functions[89].return_type_info = NULL;
    _module_functions[89].body = NULL;
    _module_functions[89].shadow_test = NULL;
    _module_functions[89].is_extern = false;
    _module_functions[89].returns_gc_managed = false;
    _module_functions[89].requires_manual_free = false;
    _module_functions[89].returns_borrowed = false;
    _module_functions[89].cleanup_function = NULL;
    _module_functions[89].params = NULL;

    /* Function: nl_list_Token_set */
    _module_functions[90].name = "nl_list_Token_set";
    _module_functions[90].param_count = 0;
    _module_functions[90].return_type = 6;
    _module_functions[90].return_struct_type_name = NULL;
    _module_functions[90].return_fn_sig = NULL;
    _module_functions[90].return_type_info = NULL;
    _module_functions[90].body = NULL;
    _module_functions[90].shadow_test = NULL;
    _module_functions[90].is_extern = false;
    _module_functions[90].returns_gc_managed = false;
    _module_functions[90].requires_manual_free = false;
    _module_functions[90].returns_borrowed = false;
    _module_functions[90].cleanup_function = NULL;
    _module_functions[90].params = NULL;

    /* Function: nl_list_Token_insert */
    _module_functions[91].name = "nl_list_Token_insert";
    _module_functions[91].param_count = 0;
    _module_functions[91].return_type = 6;
    _module_functions[91].return_struct_type_name = NULL;
    _module_functions[91].return_fn_sig = NULL;
    _module_functions[91].return_type_info = NULL;
    _module_functions[91].body = NULL;
    _module_functions[91].shadow_test = NULL;
    _module_functions[91].is_extern = false;
    _module_functions[91].returns_gc_managed = false;
    _module_functions[91].requires_manual_free = false;
    _module_functions[91].returns_borrowed = false;
    _module_functions[91].cleanup_function = NULL;
    _module_functions[91].params = NULL;

    /* Function: nl_list_Token_remove */
    _module_functions[92].name = "nl_list_Token_remove";
    _module_functions[92].param_count = 0;
    _module_functions[92].return_type = 8;
    _module_functions[92].return_struct_type_name = NULL;
    _module_functions[92].return_fn_sig = NULL;
    _module_functions[92].return_type_info = NULL;
    _module_functions[92].body = NULL;
    _module_functions[92].shadow_test = NULL;
    _module_functions[92].is_extern = false;
    _module_functions[92].returns_gc_managed = false;
    _module_functions[92].requires_manual_free = false;
    _module_functions[92].returns_borrowed = false;
    _module_functions[92].cleanup_function = NULL;
    _module_functions[92].params = NULL;

    /* Function: nl_list_Token_length */
    _module_functions[93].name = "nl_list_Token_length";
    _module_functions[93].param_count = 0;
    _module_functions[93].return_type = 0;
    _module_functions[93].return_struct_type_name = NULL;
    _module_functions[93].return_fn_sig = NULL;
    _module_functions[93].return_type_info = NULL;
    _module_functions[93].body = NULL;
    _module_functions[93].shadow_test = NULL;
    _module_functions[93].is_extern = false;
    _module_functions[93].returns_gc_managed = false;
    _module_functions[93].requires_manual_free = false;
    _module_functions[93].returns_borrowed = false;
    _module_functions[93].cleanup_function = NULL;
    _module_functions[93].params = NULL;

    /* Function: nl_list_Token_capacity */
    _module_functions[94].name = "nl_list_Token_capacity";
    _module_functions[94].param_count = 0;
    _module_functions[94].return_type = 0;
    _module_functions[94].return_struct_type_name = NULL;
    _module_functions[94].return_fn_sig = NULL;
    _module_functions[94].return_type_info = NULL;
    _module_functions[94].body = NULL;
    _module_functions[94].shadow_test = NULL;
    _module_functions[94].is_extern = false;
    _module_functions[94].returns_gc_managed = false;
    _module_functions[94].requires_manual_free = false;
    _module_functions[94].returns_borrowed = false;
    _module_functions[94].cleanup_function = NULL;
    _module_functions[94].params = NULL;

    /* Function: nl_list_Token_is_empty */
    _module_functions[95].name = "nl_list_Token_is_empty";
    _module_functions[95].param_count = 0;
    _module_functions[95].return_type = 3;
    _module_functions[95].return_struct_type_name = NULL;
    _module_functions[95].return_fn_sig = NULL;
    _module_functions[95].return_type_info = NULL;
    _module_functions[95].body = NULL;
    _module_functions[95].shadow_test = NULL;
    _module_functions[95].is_extern = false;
    _module_functions[95].returns_gc_managed = false;
    _module_functions[95].requires_manual_free = false;
    _module_functions[95].returns_borrowed = false;
    _module_functions[95].cleanup_function = NULL;
    _module_functions[95].params = NULL;

    /* Function: nl_list_Token_clear */
    _module_functions[96].name = "nl_list_Token_clear";
    _module_functions[96].param_count = 0;
    _module_functions[96].return_type = 6;
    _module_functions[96].return_struct_type_name = NULL;
    _module_functions[96].return_fn_sig = NULL;
    _module_functions[96].return_type_info = NULL;
    _module_functions[96].body = NULL;
    _module_functions[96].shadow_test = NULL;
    _module_functions[96].is_extern = false;
    _module_functions[96].returns_gc_managed = false;
    _module_functions[96].requires_manual_free = false;
    _module_functions[96].returns_borrowed = false;
    _module_functions[96].cleanup_function = NULL;
    _module_functions[96].params = NULL;

    /* Function: nl_list_Token_free */
    _module_functions[97].name = "nl_list_Token_free";
    _module_functions[97].param_count = 0;
    _module_functions[97].return_type = 6;
    _module_functions[97].return_struct_type_name = NULL;
    _module_functions[97].return_fn_sig = NULL;
    _module_functions[97].return_type_info = NULL;
    _module_functions[97].body = NULL;
    _module_functions[97].shadow_test = NULL;
    _module_functions[97].is_extern = false;
    _module_functions[97].returns_gc_managed = false;
    _module_functions[97].requires_manual_free = false;
    _module_functions[97].returns_borrowed = false;
    _module_functions[97].cleanup_function = NULL;
    _module_functions[97].params = NULL;

    /* Function: fs_walkdir */
    _module_functions[98].name = "fs_walkdir";
    _module_functions[98].param_count = 1;
    _module_functions[98].return_type = 7;
    _module_functions[98].return_struct_type_name = NULL;
    _module_functions[98].return_fn_sig = NULL;
    _module_functions[98].return_type_info = &_type_infos[0];
    _module_functions[98].body = NULL;
    _module_functions[98].shadow_test = NULL;
    _module_functions[98].is_extern = true;
    _module_functions[98].returns_gc_managed = false;
    _module_functions[98].requires_manual_free = false;
    _module_functions[98].returns_borrowed = false;
    _module_functions[98].cleanup_function = NULL;
    _module_functions[98].params = &_module_params[0];
    _module_params[0].name = "_root";
    _module_params[0].type = 4;
    _module_params[0].struct_type_name = NULL;
    _module_params[0].element_type = 21;
    _module_params[0].fn_sig = NULL;

    /* Function: path_normalize */
    _module_functions[99].name = "path_normalize";
    _module_functions[99].param_count = 1;
    _module_functions[99].return_type = 4;
    _module_functions[99].return_struct_type_name = NULL;
    _module_functions[99].return_fn_sig = NULL;
    _module_functions[99].return_type_info = NULL;
    _module_functions[99].body = NULL;
    _module_functions[99].shadow_test = NULL;
    _module_functions[99].is_extern = true;
    _module_functions[99].returns_gc_managed = true;
    _module_functions[99].requires_manual_free = false;
    _module_functions[99].returns_borrowed = false;
    _module_functions[99].cleanup_function = NULL;
    _module_functions[99].params = &_module_params[1];
    _module_params[1].name = "_path";
    _module_params[1].type = 4;
    _module_params[1].struct_type_name = NULL;
    _module_params[1].element_type = 21;
    _module_params[1].fn_sig = NULL;

    /* Function: path_canonical */
    _module_functions[100].name = "path_canonical";
    _module_functions[100].param_count = 1;
    _module_functions[100].return_type = 4;
    _module_functions[100].return_struct_type_name = NULL;
    _module_functions[100].return_fn_sig = NULL;
    _module_functions[100].return_type_info = NULL;
    _module_functions[100].body = NULL;
    _module_functions[100].shadow_test = NULL;
    _module_functions[100].is_extern = true;
    _module_functions[100].returns_gc_managed = true;
    _module_functions[100].requires_manual_free = false;
    _module_functions[100].returns_borrowed = false;
    _module_functions[100].cleanup_function = NULL;
    _module_functions[100].params = &_module_params[2];
    _module_params[2].name = "_path";
    _module_params[2].type = 4;
    _module_params[2].struct_type_name = NULL;
    _module_params[2].element_type = 21;
    _module_params[2].fn_sig = NULL;

    /* Function: path_join */
    _module_functions[101].name = "path_join";
    _module_functions[101].param_count = 2;
    _module_functions[101].return_type = 4;
    _module_functions[101].return_struct_type_name = NULL;
    _module_functions[101].return_fn_sig = NULL;
    _module_functions[101].return_type_info = NULL;
    _module_functions[101].body = NULL;
    _module_functions[101].shadow_test = NULL;
    _module_functions[101].is_extern = true;
    _module_functions[101].returns_gc_managed = true;
    _module_functions[101].requires_manual_free = false;
    _module_functions[101].returns_borrowed = false;
    _module_functions[101].cleanup_function = NULL;
    _module_functions[101].params = &_module_params[3];
    _module_params[3].name = "_a";
    _module_params[3].type = 4;
    _module_params[3].struct_type_name = NULL;
    _module_params[3].element_type = 21;
    _module_params[3].fn_sig = NULL;
    _module_params[4].name = "_b";
    _module_params[4].type = 4;
    _module_params[4].struct_type_name = NULL;
    _module_params[4].element_type = 21;
    _module_params[4].fn_sig = NULL;

    /* Function: path_basename */
    _module_functions[102].name = "path_basename";
    _module_functions[102].param_count = 1;
    _module_functions[102].return_type = 4;
    _module_functions[102].return_struct_type_name = NULL;
    _module_functions[102].return_fn_sig = NULL;
    _module_functions[102].return_type_info = NULL;
    _module_functions[102].body = NULL;
    _module_functions[102].shadow_test = NULL;
    _module_functions[102].is_extern = true;
    _module_functions[102].returns_gc_managed = true;
    _module_functions[102].requires_manual_free = false;
    _module_functions[102].returns_borrowed = false;
    _module_functions[102].cleanup_function = NULL;
    _module_functions[102].params = &_module_params[5];
    _module_params[5].name = "_path";
    _module_params[5].type = 4;
    _module_params[5].struct_type_name = NULL;
    _module_params[5].element_type = 21;
    _module_params[5].fn_sig = NULL;

    /* Function: path_dirname */
    _module_functions[103].name = "path_dirname";
    _module_functions[103].param_count = 1;
    _module_functions[103].return_type = 4;
    _module_functions[103].return_struct_type_name = NULL;
    _module_functions[103].return_fn_sig = NULL;
    _module_functions[103].return_type_info = NULL;
    _module_functions[103].body = NULL;
    _module_functions[103].shadow_test = NULL;
    _module_functions[103].is_extern = true;
    _module_functions[103].returns_gc_managed = true;
    _module_functions[103].requires_manual_free = false;
    _module_functions[103].returns_borrowed = false;
    _module_functions[103].cleanup_function = NULL;
    _module_functions[103].params = &_module_params[6];
    _module_params[6].name = "_path";
    _module_params[6].type = 4;
    _module_params[6].struct_type_name = NULL;
    _module_params[6].element_type = 21;
    _module_params[6].fn_sig = NULL;

    /* Function: path_relpath */
    _module_functions[104].name = "path_relpath";
    _module_functions[104].param_count = 2;
    _module_functions[104].return_type = 4;
    _module_functions[104].return_struct_type_name = NULL;
    _module_functions[104].return_fn_sig = NULL;
    _module_functions[104].return_type_info = NULL;
    _module_functions[104].body = NULL;
    _module_functions[104].shadow_test = NULL;
    _module_functions[104].is_extern = true;
    _module_functions[104].returns_gc_managed = true;
    _module_functions[104].requires_manual_free = false;
    _module_functions[104].returns_borrowed = false;
    _module_functions[104].cleanup_function = NULL;
    _module_functions[104].params = &_module_params[7];
    _module_params[7].name = "_target";
    _module_params[7].type = 4;
    _module_params[7].struct_type_name = NULL;
    _module_params[7].element_type = 21;
    _module_params[7].fn_sig = NULL;
    _module_params[8].name = "_base";
    _module_params[8].type = 4;
    _module_params[8].struct_type_name = NULL;
    _module_params[8].element_type = 21;
    _module_params[8].fn_sig = NULL;

    /* Function: file_read */
    _module_functions[105].name = "file_read";
    _module_functions[105].param_count = 1;
    _module_functions[105].return_type = 4;
    _module_functions[105].return_struct_type_name = NULL;
    _module_functions[105].return_fn_sig = NULL;
    _module_functions[105].return_type_info = NULL;
    _module_functions[105].body = NULL;
    _module_functions[105].shadow_test = NULL;
    _module_functions[105].is_extern = true;
    _module_functions[105].returns_gc_managed = true;
    _module_functions[105].requires_manual_free = false;
    _module_functions[105].returns_borrowed = false;
    _module_functions[105].cleanup_function = NULL;
    _module_functions[105].params = &_module_params[9];
    _module_params[9].name = "_path";
    _module_params[9].type = 4;
    _module_params[9].struct_type_name = NULL;
    _module_params[9].element_type = 21;
    _module_params[9].fn_sig = NULL;

    /* Function: file_write */
    _module_functions[106].name = "file_write";
    _module_functions[106].param_count = 2;
    _module_functions[106].return_type = 0;
    _module_functions[106].return_struct_type_name = NULL;
    _module_functions[106].return_fn_sig = NULL;
    _module_functions[106].return_type_info = NULL;
    _module_functions[106].body = NULL;
    _module_functions[106].shadow_test = NULL;
    _module_functions[106].is_extern = true;
    _module_functions[106].returns_gc_managed = false;
    _module_functions[106].requires_manual_free = false;
    _module_functions[106].returns_borrowed = false;
    _module_functions[106].cleanup_function = NULL;
    _module_functions[106].params = &_module_params[10];
    _module_params[10].name = "_path";
    _module_params[10].type = 4;
    _module_params[10].struct_type_name = NULL;
    _module_params[10].element_type = 21;
    _module_params[10].fn_sig = NULL;
    _module_params[11].name = "_content";
    _module_params[11].type = 4;
    _module_params[11].struct_type_name = NULL;
    _module_params[11].element_type = 21;
    _module_params[11].fn_sig = NULL;

    /* Function: file_append */
    _module_functions[107].name = "file_append";
    _module_functions[107].param_count = 2;
    _module_functions[107].return_type = 0;
    _module_functions[107].return_struct_type_name = NULL;
    _module_functions[107].return_fn_sig = NULL;
    _module_functions[107].return_type_info = NULL;
    _module_functions[107].body = NULL;
    _module_functions[107].shadow_test = NULL;
    _module_functions[107].is_extern = true;
    _module_functions[107].returns_gc_managed = false;
    _module_functions[107].requires_manual_free = false;
    _module_functions[107].returns_borrowed = false;
    _module_functions[107].cleanup_function = NULL;
    _module_functions[107].params = &_module_params[12];
    _module_params[12].name = "_path";
    _module_params[12].type = 4;
    _module_params[12].struct_type_name = NULL;
    _module_params[12].element_type = 21;
    _module_params[12].fn_sig = NULL;
    _module_params[13].name = "_content";
    _module_params[13].type = 4;
    _module_params[13].struct_type_name = NULL;
    _module_params[13].element_type = 21;
    _module_params[13].fn_sig = NULL;

    /* Function: file_exists */
    _module_functions[108].name = "file_exists";
    _module_functions[108].param_count = 1;
    _module_functions[108].return_type = 3;
    _module_functions[108].return_struct_type_name = NULL;
    _module_functions[108].return_fn_sig = NULL;
    _module_functions[108].return_type_info = NULL;
    _module_functions[108].body = NULL;
    _module_functions[108].shadow_test = NULL;
    _module_functions[108].is_extern = true;
    _module_functions[108].returns_gc_managed = false;
    _module_functions[108].requires_manual_free = false;
    _module_functions[108].returns_borrowed = false;
    _module_functions[108].cleanup_function = NULL;
    _module_functions[108].params = &_module_params[14];
    _module_params[14].name = "_path";
    _module_params[14].type = 4;
    _module_params[14].struct_type_name = NULL;
    _module_params[14].element_type = 21;
    _module_params[14].fn_sig = NULL;

    /* Function: file_delete */
    _module_functions[109].name = "file_delete";
    _module_functions[109].param_count = 1;
    _module_functions[109].return_type = 0;
    _module_functions[109].return_struct_type_name = NULL;
    _module_functions[109].return_fn_sig = NULL;
    _module_functions[109].return_type_info = NULL;
    _module_functions[109].body = NULL;
    _module_functions[109].shadow_test = NULL;
    _module_functions[109].is_extern = true;
    _module_functions[109].returns_gc_managed = false;
    _module_functions[109].requires_manual_free = false;
    _module_functions[109].returns_borrowed = false;
    _module_functions[109].cleanup_function = NULL;
    _module_functions[109].params = &_module_params[15];
    _module_params[15].name = "_path";
    _module_params[15].type = 4;
    _module_params[15].struct_type_name = NULL;
    _module_params[15].element_type = 21;
    _module_params[15].fn_sig = NULL;

    /* Function: fs_mkdir_p */
    _module_functions[110].name = "fs_mkdir_p";
    _module_functions[110].param_count = 1;
    _module_functions[110].return_type = 0;
    _module_functions[110].return_struct_type_name = NULL;
    _module_functions[110].return_fn_sig = NULL;
    _module_functions[110].return_type_info = NULL;
    _module_functions[110].body = NULL;
    _module_functions[110].shadow_test = NULL;
    _module_functions[110].is_extern = true;
    _module_functions[110].returns_gc_managed = false;
    _module_functions[110].requires_manual_free = false;
    _module_functions[110].returns_borrowed = false;
    _module_functions[110].cleanup_function = NULL;
    _module_functions[110].params = &_module_params[16];
    _module_params[16].name = "_path";
    _module_params[16].type = 4;
    _module_params[16].struct_type_name = NULL;
    _module_params[16].element_type = 21;
    _module_params[16].fn_sig = NULL;

    /* Function: file_copy */
    _module_functions[111].name = "file_copy";
    _module_functions[111].param_count = 2;
    _module_functions[111].return_type = 0;
    _module_functions[111].return_struct_type_name = NULL;
    _module_functions[111].return_fn_sig = NULL;
    _module_functions[111].return_type_info = NULL;
    _module_functions[111].body = NULL;
    _module_functions[111].shadow_test = NULL;
    _module_functions[111].is_extern = true;
    _module_functions[111].returns_gc_managed = false;
    _module_functions[111].requires_manual_free = false;
    _module_functions[111].returns_borrowed = false;
    _module_functions[111].cleanup_function = NULL;
    _module_functions[111].params = &_module_params[17];
    _module_params[17].name = "_src";
    _module_params[17].type = 4;
    _module_params[17].struct_type_name = NULL;
    _module_params[17].element_type = 21;
    _module_params[17].fn_sig = NULL;
    _module_params[18].name = "_dst";
    _module_params[18].type = 4;
    _module_params[18].struct_type_name = NULL;
    _module_params[18].element_type = 21;
    _module_params[18].fn_sig = NULL;

    /* Function: dir_copy */
    _module_functions[112].name = "dir_copy";
    _module_functions[112].param_count = 2;
    _module_functions[112].return_type = 0;
    _module_functions[112].return_struct_type_name = NULL;
    _module_functions[112].return_fn_sig = NULL;
    _module_functions[112].return_type_info = NULL;
    _module_functions[112].body = NULL;
    _module_functions[112].shadow_test = NULL;
    _module_functions[112].is_extern = true;
    _module_functions[112].returns_gc_managed = false;
    _module_functions[112].requires_manual_free = false;
    _module_functions[112].returns_borrowed = false;
    _module_functions[112].cleanup_function = NULL;
    _module_functions[112].params = &_module_params[19];
    _module_params[19].name = "_src";
    _module_params[19].type = 4;
    _module_params[19].struct_type_name = NULL;
    _module_params[19].element_type = 21;
    _module_params[19].fn_sig = NULL;
    _module_params[20].name = "_dst";
    _module_params[20].type = 4;
    _module_params[20].struct_type_name = NULL;
    _module_params[20].element_type = 21;
    _module_params[20].fn_sig = NULL;

    /* Function: walkdir */
    _module_functions[113].name = "walkdir";
    _module_functions[113].param_count = 1;
    _module_functions[113].return_type = 7;
    _module_functions[113].return_struct_type_name = NULL;
    _module_functions[113].return_fn_sig = NULL;
    _module_functions[113].return_type_info = &_type_infos[1];
    _module_functions[113].body = NULL;
    _module_functions[113].shadow_test = NULL;
    _module_functions[113].is_extern = false;
    _module_functions[113].returns_gc_managed = false;
    _module_functions[113].requires_manual_free = false;
    _module_functions[113].returns_borrowed = false;
    _module_functions[113].cleanup_function = NULL;
    _module_functions[113].params = &_module_params[21];
    _module_params[21].name = "root";
    _module_params[21].type = 4;
    _module_params[21].struct_type_name = NULL;
    _module_params[21].element_type = 21;
    _module_params[21].fn_sig = NULL;

    /* Function: normalize */
    _module_functions[114].name = "normalize";
    _module_functions[114].param_count = 1;
    _module_functions[114].return_type = 4;
    _module_functions[114].return_struct_type_name = NULL;
    _module_functions[114].return_fn_sig = NULL;
    _module_functions[114].return_type_info = NULL;
    _module_functions[114].body = NULL;
    _module_functions[114].shadow_test = NULL;
    _module_functions[114].is_extern = false;
    _module_functions[114].returns_gc_managed = true;
    _module_functions[114].requires_manual_free = false;
    _module_functions[114].returns_borrowed = false;
    _module_functions[114].cleanup_function = NULL;
    _module_functions[114].params = &_module_params[22];
    _module_params[22].name = "path";
    _module_params[22].type = 4;
    _module_params[22].struct_type_name = NULL;
    _module_params[22].element_type = 21;
    _module_params[22].fn_sig = NULL;

    /* Function: canonical */
    _module_functions[115].name = "canonical";
    _module_functions[115].param_count = 1;
    _module_functions[115].return_type = 4;
    _module_functions[115].return_struct_type_name = NULL;
    _module_functions[115].return_fn_sig = NULL;
    _module_functions[115].return_type_info = NULL;
    _module_functions[115].body = NULL;
    _module_functions[115].shadow_test = NULL;
    _module_functions[115].is_extern = false;
    _module_functions[115].returns_gc_managed = true;
    _module_functions[115].requires_manual_free = false;
    _module_functions[115].returns_borrowed = false;
    _module_functions[115].cleanup_function = NULL;
    _module_functions[115].params = &_module_params[23];
    _module_params[23].name = "path";
    _module_params[23].type = 4;
    _module_params[23].struct_type_name = NULL;
    _module_params[23].element_type = 21;
    _module_params[23].fn_sig = NULL;

    /* Function: join */
    _module_functions[116].name = "join";
    _module_functions[116].param_count = 2;
    _module_functions[116].return_type = 4;
    _module_functions[116].return_struct_type_name = NULL;
    _module_functions[116].return_fn_sig = NULL;
    _module_functions[116].return_type_info = NULL;
    _module_functions[116].body = NULL;
    _module_functions[116].shadow_test = NULL;
    _module_functions[116].is_extern = false;
    _module_functions[116].returns_gc_managed = true;
    _module_functions[116].requires_manual_free = false;
    _module_functions[116].returns_borrowed = false;
    _module_functions[116].cleanup_function = NULL;
    _module_functions[116].params = &_module_params[24];
    _module_params[24].name = "a";
    _module_params[24].type = 4;
    _module_params[24].struct_type_name = NULL;
    _module_params[24].element_type = 21;
    _module_params[24].fn_sig = NULL;
    _module_params[25].name = "b";
    _module_params[25].type = 4;
    _module_params[25].struct_type_name = NULL;
    _module_params[25].element_type = 21;
    _module_params[25].fn_sig = NULL;

    /* Function: basename */
    _module_functions[117].name = "basename";
    _module_functions[117].param_count = 1;
    _module_functions[117].return_type = 4;
    _module_functions[117].return_struct_type_name = NULL;
    _module_functions[117].return_fn_sig = NULL;
    _module_functions[117].return_type_info = NULL;
    _module_functions[117].body = NULL;
    _module_functions[117].shadow_test = NULL;
    _module_functions[117].is_extern = false;
    _module_functions[117].returns_gc_managed = true;
    _module_functions[117].requires_manual_free = false;
    _module_functions[117].returns_borrowed = false;
    _module_functions[117].cleanup_function = NULL;
    _module_functions[117].params = &_module_params[26];
    _module_params[26].name = "path";
    _module_params[26].type = 4;
    _module_params[26].struct_type_name = NULL;
    _module_params[26].element_type = 21;
    _module_params[26].fn_sig = NULL;

    /* Function: dirname */
    _module_functions[118].name = "dirname";
    _module_functions[118].param_count = 1;
    _module_functions[118].return_type = 4;
    _module_functions[118].return_struct_type_name = NULL;
    _module_functions[118].return_fn_sig = NULL;
    _module_functions[118].return_type_info = NULL;
    _module_functions[118].body = NULL;
    _module_functions[118].shadow_test = NULL;
    _module_functions[118].is_extern = false;
    _module_functions[118].returns_gc_managed = true;
    _module_functions[118].requires_manual_free = false;
    _module_functions[118].returns_borrowed = false;
    _module_functions[118].cleanup_function = NULL;
    _module_functions[118].params = &_module_params[27];
    _module_params[27].name = "path";
    _module_params[27].type = 4;
    _module_params[27].struct_type_name = NULL;
    _module_params[27].element_type = 21;
    _module_params[27].fn_sig = NULL;

    /* Function: relpath */
    _module_functions[119].name = "relpath";
    _module_functions[119].param_count = 2;
    _module_functions[119].return_type = 4;
    _module_functions[119].return_struct_type_name = NULL;
    _module_functions[119].return_fn_sig = NULL;
    _module_functions[119].return_type_info = NULL;
    _module_functions[119].body = NULL;
    _module_functions[119].shadow_test = NULL;
    _module_functions[119].is_extern = false;
    _module_functions[119].returns_gc_managed = true;
    _module_functions[119].requires_manual_free = false;
    _module_functions[119].returns_borrowed = false;
    _module_functions[119].cleanup_function = NULL;
    _module_functions[119].params = &_module_params[28];
    _module_params[28].name = "target";
    _module_params[28].type = 4;
    _module_params[28].struct_type_name = NULL;
    _module_params[28].element_type = 21;
    _module_params[28].fn_sig = NULL;
    _module_params[29].name = "base";
    _module_params[29].type = 4;
    _module_params[29].struct_type_name = NULL;
    _module_params[29].element_type = 21;
    _module_params[29].fn_sig = NULL;

    /* Function: cwd */
    _module_functions[120].name = "cwd";
    _module_functions[120].param_count = 0;
    _module_functions[120].return_type = 4;
    _module_functions[120].return_struct_type_name = NULL;
    _module_functions[120].return_fn_sig = NULL;
    _module_functions[120].return_type_info = NULL;
    _module_functions[120].body = NULL;
    _module_functions[120].shadow_test = NULL;
    _module_functions[120].is_extern = false;
    _module_functions[120].returns_gc_managed = true;
    _module_functions[120].requires_manual_free = false;
    _module_functions[120].returns_borrowed = false;
    _module_functions[120].cleanup_function = NULL;
    _module_functions[120].params = NULL;

    /* Function: glob_match_impl */
    _module_functions[121].name = "glob_match_impl";
    _module_functions[121].param_count = 4;
    _module_functions[121].return_type = 3;
    _module_functions[121].return_struct_type_name = NULL;
    _module_functions[121].return_fn_sig = NULL;
    _module_functions[121].return_type_info = NULL;
    _module_functions[121].body = NULL;
    _module_functions[121].shadow_test = NULL;
    _module_functions[121].is_extern = false;
    _module_functions[121].returns_gc_managed = false;
    _module_functions[121].requires_manual_free = false;
    _module_functions[121].returns_borrowed = false;
    _module_functions[121].cleanup_function = NULL;
    _module_functions[121].params = &_module_params[30];
    _module_params[30].name = "pattern";
    _module_params[30].type = 4;
    _module_params[30].struct_type_name = NULL;
    _module_params[30].element_type = 21;
    _module_params[30].fn_sig = NULL;
    _module_params[31].name = "pi";
    _module_params[31].type = 0;
    _module_params[31].struct_type_name = NULL;
    _module_params[31].element_type = 21;
    _module_params[31].fn_sig = NULL;
    _module_params[32].name = "text";
    _module_params[32].type = 4;
    _module_params[32].struct_type_name = NULL;
    _module_params[32].element_type = 21;
    _module_params[32].fn_sig = NULL;
    _module_params[33].name = "ti";
    _module_params[33].type = 0;
    _module_params[33].struct_type_name = NULL;
    _module_params[33].element_type = 21;
    _module_params[33].fn_sig = NULL;

    /* Function: glob_match */
    _module_functions[122].name = "glob_match";
    _module_functions[122].param_count = 2;
    _module_functions[122].return_type = 3;
    _module_functions[122].return_struct_type_name = NULL;
    _module_functions[122].return_fn_sig = NULL;
    _module_functions[122].return_type_info = NULL;
    _module_functions[122].body = NULL;
    _module_functions[122].shadow_test = NULL;
    _module_functions[122].is_extern = false;
    _module_functions[122].returns_gc_managed = false;
    _module_functions[122].requires_manual_free = false;
    _module_functions[122].returns_borrowed = false;
    _module_functions[122].cleanup_function = NULL;
    _module_functions[122].params = &_module_params[34];
    _module_params[34].name = "pattern";
    _module_params[34].type = 4;
    _module_params[34].struct_type_name = NULL;
    _module_params[34].element_type = 21;
    _module_params[34].fn_sig = NULL;
    _module_params[35].name = "text";
    _module_params[35].type = 4;
    _module_params[35].struct_type_name = NULL;
    _module_params[35].element_type = 21;
    _module_params[35].fn_sig = NULL;

    /* Function: glob */
    _module_functions[123].name = "glob";
    _module_functions[123].param_count = 2;
    _module_functions[123].return_type = 7;
    _module_functions[123].return_struct_type_name = NULL;
    _module_functions[123].return_fn_sig = NULL;
    _module_functions[123].return_type_info = &_type_infos[2];
    _module_functions[123].body = NULL;
    _module_functions[123].shadow_test = NULL;
    _module_functions[123].is_extern = false;
    _module_functions[123].returns_gc_managed = false;
    _module_functions[123].requires_manual_free = false;
    _module_functions[123].returns_borrowed = false;
    _module_functions[123].cleanup_function = NULL;
    _module_functions[123].params = &_module_params[36];
    _module_params[36].name = "root";
    _module_params[36].type = 4;
    _module_params[36].struct_type_name = NULL;
    _module_params[36].element_type = 21;
    _module_params[36].fn_sig = NULL;
    _module_params[37].name = "pattern";
    _module_params[37].type = 4;
    _module_params[37].struct_type_name = NULL;
    _module_params[37].element_type = 21;
    _module_params[37].fn_sig = NULL;

    /* Function: read */
    _module_functions[124].name = "read";
    _module_functions[124].param_count = 1;
    _module_functions[124].return_type = 4;
    _module_functions[124].return_struct_type_name = NULL;
    _module_functions[124].return_fn_sig = NULL;
    _module_functions[124].return_type_info = NULL;
    _module_functions[124].body = NULL;
    _module_functions[124].shadow_test = NULL;
    _module_functions[124].is_extern = false;
    _module_functions[124].returns_gc_managed = true;
    _module_functions[124].requires_manual_free = false;
    _module_functions[124].returns_borrowed = false;
    _module_functions[124].cleanup_function = NULL;
    _module_functions[124].params = &_module_params[38];
    _module_params[38].name = "path";
    _module_params[38].type = 4;
    _module_params[38].struct_type_name = NULL;
    _module_params[38].element_type = 21;
    _module_params[38].fn_sig = NULL;

    /* Function: write */
    _module_functions[125].name = "write";
    _module_functions[125].param_count = 2;
    _module_functions[125].return_type = 0;
    _module_functions[125].return_struct_type_name = NULL;
    _module_functions[125].return_fn_sig = NULL;
    _module_functions[125].return_type_info = NULL;
    _module_functions[125].body = NULL;
    _module_functions[125].shadow_test = NULL;
    _module_functions[125].is_extern = false;
    _module_functions[125].returns_gc_managed = false;
    _module_functions[125].requires_manual_free = false;
    _module_functions[125].returns_borrowed = false;
    _module_functions[125].cleanup_function = NULL;
    _module_functions[125].params = &_module_params[39];
    _module_params[39].name = "path";
    _module_params[39].type = 4;
    _module_params[39].struct_type_name = NULL;
    _module_params[39].element_type = 21;
    _module_params[39].fn_sig = NULL;
    _module_params[40].name = "content";
    _module_params[40].type = 4;
    _module_params[40].struct_type_name = NULL;
    _module_params[40].element_type = 21;
    _module_params[40].fn_sig = NULL;

    /* Function: append */
    _module_functions[126].name = "append";
    _module_functions[126].param_count = 2;
    _module_functions[126].return_type = 0;
    _module_functions[126].return_struct_type_name = NULL;
    _module_functions[126].return_fn_sig = NULL;
    _module_functions[126].return_type_info = NULL;
    _module_functions[126].body = NULL;
    _module_functions[126].shadow_test = NULL;
    _module_functions[126].is_extern = false;
    _module_functions[126].returns_gc_managed = false;
    _module_functions[126].requires_manual_free = false;
    _module_functions[126].returns_borrowed = false;
    _module_functions[126].cleanup_function = NULL;
    _module_functions[126].params = &_module_params[41];
    _module_params[41].name = "path";
    _module_params[41].type = 4;
    _module_params[41].struct_type_name = NULL;
    _module_params[41].element_type = 21;
    _module_params[41].fn_sig = NULL;
    _module_params[42].name = "content";
    _module_params[42].type = 4;
    _module_params[42].struct_type_name = NULL;
    _module_params[42].element_type = 21;
    _module_params[42].fn_sig = NULL;

    /* Function: exists */
    _module_functions[127].name = "exists";
    _module_functions[127].param_count = 1;
    _module_functions[127].return_type = 3;
    _module_functions[127].return_struct_type_name = NULL;
    _module_functions[127].return_fn_sig = NULL;
    _module_functions[127].return_type_info = NULL;
    _module_functions[127].body = NULL;
    _module_functions[127].shadow_test = NULL;
    _module_functions[127].is_extern = false;
    _module_functions[127].returns_gc_managed = false;
    _module_functions[127].requires_manual_free = false;
    _module_functions[127].returns_borrowed = false;
    _module_functions[127].cleanup_function = NULL;
    _module_functions[127].params = &_module_params[43];
    _module_params[43].name = "path";
    _module_params[43].type = 4;
    _module_params[43].struct_type_name = NULL;
    _module_params[43].element_type = 21;
    _module_params[43].fn_sig = NULL;

    /* Function: delete */
    _module_functions[128].name = "delete";
    _module_functions[128].param_count = 1;
    _module_functions[128].return_type = 0;
    _module_functions[128].return_struct_type_name = NULL;
    _module_functions[128].return_fn_sig = NULL;
    _module_functions[128].return_type_info = NULL;
    _module_functions[128].body = NULL;
    _module_functions[128].shadow_test = NULL;
    _module_functions[128].is_extern = false;
    _module_functions[128].returns_gc_managed = false;
    _module_functions[128].requires_manual_free = false;
    _module_functions[128].returns_borrowed = false;
    _module_functions[128].cleanup_function = NULL;
    _module_functions[128].params = &_module_params[44];
    _module_params[44].name = "path";
    _module_params[44].type = 4;
    _module_params[44].struct_type_name = NULL;
    _module_params[44].element_type = 21;
    _module_params[44].fn_sig = NULL;

    /* Function: mkdir_p */
    _module_functions[129].name = "mkdir_p";
    _module_functions[129].param_count = 1;
    _module_functions[129].return_type = 0;
    _module_functions[129].return_struct_type_name = NULL;
    _module_functions[129].return_fn_sig = NULL;
    _module_functions[129].return_type_info = NULL;
    _module_functions[129].body = NULL;
    _module_functions[129].shadow_test = NULL;
    _module_functions[129].is_extern = false;
    _module_functions[129].returns_gc_managed = false;
    _module_functions[129].requires_manual_free = false;
    _module_functions[129].returns_borrowed = false;
    _module_functions[129].cleanup_function = NULL;
    _module_functions[129].params = &_module_params[45];
    _module_params[45].name = "path";
    _module_params[45].type = 4;
    _module_params[45].struct_type_name = NULL;
    _module_params[45].element_type = 21;
    _module_params[45].fn_sig = NULL;

    /* Function: copy_file */
    _module_functions[130].name = "copy_file";
    _module_functions[130].param_count = 2;
    _module_functions[130].return_type = 0;
    _module_functions[130].return_struct_type_name = NULL;
    _module_functions[130].return_fn_sig = NULL;
    _module_functions[130].return_type_info = NULL;
    _module_functions[130].body = NULL;
    _module_functions[130].shadow_test = NULL;
    _module_functions[130].is_extern = false;
    _module_functions[130].returns_gc_managed = false;
    _module_functions[130].requires_manual_free = false;
    _module_functions[130].returns_borrowed = false;
    _module_functions[130].cleanup_function = NULL;
    _module_functions[130].params = &_module_params[46];
    _module_params[46].name = "src";
    _module_params[46].type = 4;
    _module_params[46].struct_type_name = NULL;
    _module_params[46].element_type = 21;
    _module_params[46].fn_sig = NULL;
    _module_params[47].name = "dst";
    _module_params[47].type = 4;
    _module_params[47].struct_type_name = NULL;
    _module_params[47].element_type = 21;
    _module_params[47].fn_sig = NULL;

    /* Function: copy_dir */
    _module_functions[131].name = "copy_dir";
    _module_functions[131].param_count = 2;
    _module_functions[131].return_type = 0;
    _module_functions[131].return_struct_type_name = NULL;
    _module_functions[131].return_fn_sig = NULL;
    _module_functions[131].return_type_info = NULL;
    _module_functions[131].body = NULL;
    _module_functions[131].shadow_test = NULL;
    _module_functions[131].is_extern = false;
    _module_functions[131].returns_gc_managed = false;
    _module_functions[131].requires_manual_free = false;
    _module_functions[131].returns_borrowed = false;
    _module_functions[131].cleanup_function = NULL;
    _module_functions[131].params = &_module_params[48];
    _module_params[48].name = "src";
    _module_params[48].type = 4;
    _module_params[48].struct_type_name = NULL;
    _module_params[48].element_type = 21;
    _module_params[48].fn_sig = NULL;
    _module_params[49].name = "dst";
    _module_params[49].type = 4;
    _module_params[49].struct_type_name = NULL;
    _module_params[49].element_type = 21;
    _module_params[49].fn_sig = NULL;

    /* Function: template_path */
    _module_functions[132].name = "template_path";
    _module_functions[132].param_count = 1;
    _module_functions[132].return_type = 4;
    _module_functions[132].return_struct_type_name = NULL;
    _module_functions[132].return_fn_sig = NULL;
    _module_functions[132].return_type_info = NULL;
    _module_functions[132].body = NULL;
    _module_functions[132].shadow_test = NULL;
    _module_functions[132].is_extern = false;
    _module_functions[132].returns_gc_managed = true;
    _module_functions[132].requires_manual_free = false;
    _module_functions[132].returns_borrowed = false;
    _module_functions[132].cleanup_function = NULL;
    _module_functions[132].params = &_module_params[50];
    _module_params[50].name = "name";
    _module_params[50].type = 4;
    _module_params[50].struct_type_name = NULL;
    _module_params[50].element_type = 21;
    _module_params[50].fn_sig = NULL;

    /* Function: index_of */
    _module_functions[133].name = "index_of";
    _module_functions[133].param_count = 2;
    _module_functions[133].return_type = 0;
    _module_functions[133].return_struct_type_name = NULL;
    _module_functions[133].return_fn_sig = NULL;
    _module_functions[133].return_type_info = NULL;
    _module_functions[133].body = NULL;
    _module_functions[133].shadow_test = NULL;
    _module_functions[133].is_extern = false;
    _module_functions[133].returns_gc_managed = false;
    _module_functions[133].requires_manual_free = false;
    _module_functions[133].returns_borrowed = false;
    _module_functions[133].cleanup_function = NULL;
    _module_functions[133].params = &_module_params[51];
    _module_params[51].name = "text";
    _module_params[51].type = 4;
    _module_params[51].struct_type_name = NULL;
    _module_params[51].element_type = 21;
    _module_params[51].fn_sig = NULL;
    _module_params[52].name = "needle";
    _module_params[52].type = 4;
    _module_params[52].struct_type_name = NULL;
    _module_params[52].element_type = 21;
    _module_params[52].fn_sig = NULL;

    /* Function: replace_once */
    _module_functions[134].name = "replace_once";
    _module_functions[134].param_count = 3;
    _module_functions[134].return_type = 4;
    _module_functions[134].return_struct_type_name = NULL;
    _module_functions[134].return_fn_sig = NULL;
    _module_functions[134].return_type_info = NULL;
    _module_functions[134].body = NULL;
    _module_functions[134].shadow_test = NULL;
    _module_functions[134].is_extern = false;
    _module_functions[134].returns_gc_managed = true;
    _module_functions[134].requires_manual_free = false;
    _module_functions[134].returns_borrowed = false;
    _module_functions[134].cleanup_function = NULL;
    _module_functions[134].params = &_module_params[53];
    _module_params[53].name = "text";
    _module_params[53].type = 4;
    _module_params[53].struct_type_name = NULL;
    _module_params[53].element_type = 21;
    _module_params[53].fn_sig = NULL;
    _module_params[54].name = "needle";
    _module_params[54].type = 4;
    _module_params[54].struct_type_name = NULL;
    _module_params[54].element_type = 21;
    _module_params[54].fn_sig = NULL;
    _module_params[55].name = "replacement";
    _module_params[55].type = 4;
    _module_params[55].struct_type_name = NULL;
    _module_params[55].element_type = 21;
    _module_params[55].fn_sig = NULL;

    /* Function: replace_all */
    _module_functions[135].name = "replace_all";
    _module_functions[135].param_count = 3;
    _module_functions[135].return_type = 4;
    _module_functions[135].return_struct_type_name = NULL;
    _module_functions[135].return_fn_sig = NULL;
    _module_functions[135].return_type_info = NULL;
    _module_functions[135].body = NULL;
    _module_functions[135].shadow_test = NULL;
    _module_functions[135].is_extern = false;
    _module_functions[135].returns_gc_managed = true;
    _module_functions[135].requires_manual_free = false;
    _module_functions[135].returns_borrowed = false;
    _module_functions[135].cleanup_function = NULL;
    _module_functions[135].params = &_module_params[56];
    _module_params[56].name = "text";
    _module_params[56].type = 4;
    _module_params[56].struct_type_name = NULL;
    _module_params[56].element_type = 21;
    _module_params[56].fn_sig = NULL;
    _module_params[57].name = "needle";
    _module_params[57].type = 4;
    _module_params[57].struct_type_name = NULL;
    _module_params[57].element_type = 21;
    _module_params[57].fn_sig = NULL;
    _module_params[58].name = "replacement";
    _module_params[58].type = 4;
    _module_params[58].struct_type_name = NULL;
    _module_params[58].element_type = 21;
    _module_params[58].fn_sig = NULL;

    /* Function: all_digits */
    _module_functions[136].name = "all_digits";
    _module_functions[136].param_count = 1;
    _module_functions[136].return_type = 3;
    _module_functions[136].return_struct_type_name = NULL;
    _module_functions[136].return_fn_sig = NULL;
    _module_functions[136].return_type_info = NULL;
    _module_functions[136].body = NULL;
    _module_functions[136].shadow_test = NULL;
    _module_functions[136].is_extern = false;
    _module_functions[136].returns_gc_managed = false;
    _module_functions[136].requires_manual_free = false;
    _module_functions[136].returns_borrowed = false;
    _module_functions[136].cleanup_function = NULL;
    _module_functions[136].params = &_module_params[59];
    _module_params[59].name = "text";
    _module_params[59].type = 4;
    _module_params[59].struct_type_name = NULL;
    _module_params[59].element_type = 21;
    _module_params[59].fn_sig = NULL;

    /* Function: deck_cipher */
    _module_functions[137].name = "deck_cipher";
    _module_functions[137].param_count = 1;
    _module_functions[137].return_type = 0;
    _module_functions[137].return_struct_type_name = NULL;
    _module_functions[137].return_fn_sig = NULL;
    _module_functions[137].return_type_info = NULL;
    _module_functions[137].body = NULL;
    _module_functions[137].shadow_test = NULL;
    _module_functions[137].is_extern = false;
    _module_functions[137].returns_gc_managed = false;
    _module_functions[137].requires_manual_free = false;
    _module_functions[137].returns_borrowed = false;
    _module_functions[137].cleanup_function = NULL;
    _module_functions[137].params = &_module_params[60];
    _module_params[60].name = "id";
    _module_params[60].type = 4;
    _module_params[60].struct_type_name = NULL;
    _module_params[60].element_type = 21;
    _module_params[60].fn_sig = NULL;

    /* Function: deck_op */
    _module_functions[138].name = "deck_op";
    _module_functions[138].param_count = 2;
    _module_functions[138].return_type = 4;
    _module_functions[138].return_struct_type_name = NULL;
    _module_functions[138].return_fn_sig = NULL;
    _module_functions[138].return_type_info = NULL;
    _module_functions[138].body = NULL;
    _module_functions[138].shadow_test = NULL;
    _module_functions[138].is_extern = false;
    _module_functions[138].returns_gc_managed = true;
    _module_functions[138].requires_manual_free = false;
    _module_functions[138].returns_borrowed = false;
    _module_functions[138].cleanup_function = NULL;
    _module_functions[138].params = &_module_params[61];
    _module_params[61].name = "id";
    _module_params[61].type = 4;
    _module_params[61].struct_type_name = NULL;
    _module_params[61].element_type = 21;
    _module_params[61].fn_sig = NULL;
    _module_params[62].name = "category";
    _module_params[62].type = 4;
    _module_params[62].struct_type_name = NULL;
    _module_params[62].element_type = 21;
    _module_params[62].fn_sig = NULL;

    /* Function: manifest_ids */
    _module_functions[139].name = "manifest_ids";
    _module_functions[139].param_count = 0;
    _module_functions[139].return_type = 7;
    _module_functions[139].return_struct_type_name = NULL;
    _module_functions[139].return_fn_sig = NULL;
    _module_functions[139].return_type_info = &_type_infos[3];
    _module_functions[139].body = NULL;
    _module_functions[139].shadow_test = NULL;
    _module_functions[139].is_extern = false;
    _module_functions[139].returns_gc_managed = false;
    _module_functions[139].requires_manual_free = false;
    _module_functions[139].returns_borrowed = false;
    _module_functions[139].cleanup_function = NULL;
    _module_functions[139].params = NULL;

    /* Function: has_id */
    _module_functions[140].name = "has_id";
    _module_functions[140].param_count = 2;
    _module_functions[140].return_type = 3;
    _module_functions[140].return_struct_type_name = NULL;
    _module_functions[140].return_fn_sig = NULL;
    _module_functions[140].return_type_info = NULL;
    _module_functions[140].body = NULL;
    _module_functions[140].shadow_test = NULL;
    _module_functions[140].is_extern = false;
    _module_functions[140].returns_gc_managed = false;
    _module_functions[140].requires_manual_free = false;
    _module_functions[140].returns_borrowed = false;
    _module_functions[140].cleanup_function = NULL;
    _module_functions[140].params = &_module_params[63];
    _module_params[63].name = "cards";
    _module_params[63].type = 7;
    _module_params[63].struct_type_name = NULL;
    _module_params[63].element_type = 4;
    _module_params[63].fn_sig = NULL;
    _module_params[63].type_info = &_type_infos[4];
    _module_params[64].name = "id";
    _module_params[64].type = 4;
    _module_params[64].struct_type_name = NULL;
    _module_params[64].element_type = 21;
    _module_params[64].fn_sig = NULL;

    /* Function: book_cards */
    _module_functions[141].name = "book_cards";
    _module_functions[141].param_count = 0;
    _module_functions[141].return_type = 7;
    _module_functions[141].return_struct_type_name = NULL;
    _module_functions[141].return_fn_sig = NULL;
    _module_functions[141].return_type_info = &_type_infos[5];
    _module_functions[141].body = NULL;
    _module_functions[141].shadow_test = NULL;
    _module_functions[141].is_extern = false;
    _module_functions[141].returns_gc_managed = false;
    _module_functions[141].requires_manual_free = false;
    _module_functions[141].returns_borrowed = false;
    _module_functions[141].cleanup_function = NULL;
    _module_functions[141].params = NULL;

    /* Function: deck_cards */
    _module_functions[142].name = "deck_cards";
    _module_functions[142].param_count = 0;
    _module_functions[142].return_type = 7;
    _module_functions[142].return_struct_type_name = NULL;
    _module_functions[142].return_fn_sig = NULL;
    _module_functions[142].return_type_info = &_type_infos[6];
    _module_functions[142].body = NULL;
    _module_functions[142].shadow_test = NULL;
    _module_functions[142].is_extern = false;
    _module_functions[142].returns_gc_managed = false;
    _module_functions[142].requires_manual_free = false;
    _module_functions[142].returns_borrowed = false;
    _module_functions[142].cleanup_function = NULL;
    _module_functions[142].params = NULL;

    /* Function: card_field_at */
    _module_functions[143].name = "card_field_at";
    _module_functions[143].param_count = 2;
    _module_functions[143].return_type = 4;
    _module_functions[143].return_struct_type_name = NULL;
    _module_functions[143].return_fn_sig = NULL;
    _module_functions[143].return_type_info = NULL;
    _module_functions[143].body = NULL;
    _module_functions[143].shadow_test = NULL;
    _module_functions[143].is_extern = false;
    _module_functions[143].returns_gc_managed = true;
    _module_functions[143].requires_manual_free = false;
    _module_functions[143].returns_borrowed = false;
    _module_functions[143].cleanup_function = NULL;
    _module_functions[143].params = &_module_params[65];
    _module_params[65].name = "record";
    _module_params[65].type = 4;
    _module_params[65].struct_type_name = NULL;
    _module_params[65].element_type = 21;
    _module_params[65].fn_sig = NULL;
    _module_params[66].name = "position";
    _module_params[66].type = 0;
    _module_params[66].struct_type_name = NULL;
    _module_params[66].element_type = 21;
    _module_params[66].fn_sig = NULL;

    /* Function: card_record */
    _module_functions[144].name = "card_record";
    _module_functions[144].param_count = 1;
    _module_functions[144].return_type = 4;
    _module_functions[144].return_struct_type_name = NULL;
    _module_functions[144].return_fn_sig = NULL;
    _module_functions[144].return_type_info = NULL;
    _module_functions[144].body = NULL;
    _module_functions[144].shadow_test = NULL;
    _module_functions[144].is_extern = false;
    _module_functions[144].returns_gc_managed = true;
    _module_functions[144].requires_manual_free = false;
    _module_functions[144].returns_borrowed = false;
    _module_functions[144].cleanup_function = NULL;
    _module_functions[144].params = &_module_params[67];
    _module_params[67].name = "id";
    _module_params[67].type = 4;
    _module_params[67].struct_type_name = NULL;
    _module_params[67].element_type = 21;
    _module_params[67].fn_sig = NULL;

    /* Function: card_field */
    _module_functions[145].name = "card_field";
    _module_functions[145].param_count = 2;
    _module_functions[145].return_type = 4;
    _module_functions[145].return_struct_type_name = NULL;
    _module_functions[145].return_fn_sig = NULL;
    _module_functions[145].return_type_info = NULL;
    _module_functions[145].body = NULL;
    _module_functions[145].shadow_test = NULL;
    _module_functions[145].is_extern = false;
    _module_functions[145].returns_gc_managed = true;
    _module_functions[145].requires_manual_free = false;
    _module_functions[145].returns_borrowed = false;
    _module_functions[145].cleanup_function = NULL;
    _module_functions[145].params = &_module_params[68];
    _module_params[68].name = "id";
    _module_params[68].type = 4;
    _module_params[68].struct_type_name = NULL;
    _module_params[68].element_type = 21;
    _module_params[68].fn_sig = NULL;
    _module_params[69].name = "position";
    _module_params[69].type = 0;
    _module_params[69].struct_type_name = NULL;
    _module_params[69].element_type = 21;
    _module_params[69].fn_sig = NULL;

    /* Function: card_op */
    _module_functions[146].name = "card_op";
    _module_functions[146].param_count = 1;
    _module_functions[146].return_type = 4;
    _module_functions[146].return_struct_type_name = NULL;
    _module_functions[146].return_fn_sig = NULL;
    _module_functions[146].return_type_info = NULL;
    _module_functions[146].body = NULL;
    _module_functions[146].shadow_test = NULL;
    _module_functions[146].is_extern = false;
    _module_functions[146].returns_gc_managed = true;
    _module_functions[146].requires_manual_free = false;
    _module_functions[146].returns_borrowed = false;
    _module_functions[146].cleanup_function = NULL;
    _module_functions[146].params = &_module_params[70];
    _module_params[70].name = "id";
    _module_params[70].type = 4;
    _module_params[70].struct_type_name = NULL;
    _module_params[70].element_type = 21;
    _module_params[70].fn_sig = NULL;

    /* Function: marker_for */
    _module_functions[147].name = "marker_for";
    _module_functions[147].param_count = 1;
    _module_functions[147].return_type = 4;
    _module_functions[147].return_struct_type_name = NULL;
    _module_functions[147].return_fn_sig = NULL;
    _module_functions[147].return_type_info = NULL;
    _module_functions[147].body = NULL;
    _module_functions[147].shadow_test = NULL;
    _module_functions[147].is_extern = false;
    _module_functions[147].returns_gc_managed = true;
    _module_functions[147].requires_manual_free = false;
    _module_functions[147].returns_borrowed = false;
    _module_functions[147].cleanup_function = NULL;
    _module_functions[147].params = &_module_params[71];
    _module_params[71].name = "id";
    _module_params[71].type = 4;
    _module_params[71].struct_type_name = NULL;
    _module_params[71].element_type = 21;
    _module_params[71].fn_sig = NULL;

    /* Function: is_k71 */
    _module_functions[148].name = "is_k71";
    _module_functions[148].param_count = 1;
    _module_functions[148].return_type = 3;
    _module_functions[148].return_struct_type_name = NULL;
    _module_functions[148].return_fn_sig = NULL;
    _module_functions[148].return_type_info = NULL;
    _module_functions[148].body = NULL;
    _module_functions[148].shadow_test = NULL;
    _module_functions[148].is_extern = false;
    _module_functions[148].returns_gc_managed = false;
    _module_functions[148].requires_manual_free = false;
    _module_functions[148].returns_borrowed = false;
    _module_functions[148].cleanup_function = NULL;
    _module_functions[148].params = &_module_params[72];
    _module_params[72].name = "id";
    _module_params[72].type = 4;
    _module_params[72].struct_type_name = NULL;
    _module_params[72].element_type = 21;
    _module_params[72].fn_sig = NULL;

    /* Function: trim_marks */
    _module_functions[149].name = "trim_marks";
    _module_functions[149].param_count = 1;
    _module_functions[149].return_type = 4;
    _module_functions[149].return_struct_type_name = NULL;
    _module_functions[149].return_fn_sig = NULL;
    _module_functions[149].return_type_info = NULL;
    _module_functions[149].body = NULL;
    _module_functions[149].shadow_test = NULL;
    _module_functions[149].is_extern = false;
    _module_functions[149].returns_gc_managed = true;
    _module_functions[149].requires_manual_free = false;
    _module_functions[149].returns_borrowed = false;
    _module_functions[149].cleanup_function = NULL;
    _module_functions[149].params = &_module_params[73];
    _module_params[73].name = "value";
    _module_params[73].type = 4;
    _module_params[73].struct_type_name = NULL;
    _module_params[73].element_type = 21;
    _module_params[73].fn_sig = NULL;

    /* Function: safe_id */
    _module_functions[150].name = "safe_id";
    _module_functions[150].param_count = 1;
    _module_functions[150].return_type = 4;
    _module_functions[150].return_struct_type_name = NULL;
    _module_functions[150].return_fn_sig = NULL;
    _module_functions[150].return_type_info = NULL;
    _module_functions[150].body = NULL;
    _module_functions[150].shadow_test = NULL;
    _module_functions[150].is_extern = false;
    _module_functions[150].returns_gc_managed = true;
    _module_functions[150].requires_manual_free = false;
    _module_functions[150].returns_borrowed = false;
    _module_functions[150].cleanup_function = NULL;
    _module_functions[150].params = &_module_params[74];
    _module_params[74].name = "id";
    _module_params[74].type = 4;
    _module_params[74].struct_type_name = NULL;
    _module_params[74].element_type = 21;
    _module_params[74].fn_sig = NULL;

    /* Function: note_book */
    _module_functions[151].name = "note_book";
    _module_functions[151].param_count = 1;
    _module_functions[151].return_type = 4;
    _module_functions[151].return_struct_type_name = NULL;
    _module_functions[151].return_fn_sig = NULL;
    _module_functions[151].return_type_info = NULL;
    _module_functions[151].body = NULL;
    _module_functions[151].shadow_test = NULL;
    _module_functions[151].is_extern = false;
    _module_functions[151].returns_gc_managed = true;
    _module_functions[151].requires_manual_free = false;
    _module_functions[151].returns_borrowed = false;
    _module_functions[151].cleanup_function = NULL;
    _module_functions[151].params = &_module_params[75];
    _module_params[75].name = "note";
    _module_params[75].type = 4;
    _module_params[75].struct_type_name = NULL;
    _module_params[75].element_type = 21;
    _module_params[75].fn_sig = NULL;

    /* Function: is_assumed_id */
    _module_functions[152].name = "is_assumed_id";
    _module_functions[152].param_count = 1;
    _module_functions[152].return_type = 3;
    _module_functions[152].return_struct_type_name = NULL;
    _module_functions[152].return_fn_sig = NULL;
    _module_functions[152].return_type_info = NULL;
    _module_functions[152].body = NULL;
    _module_functions[152].shadow_test = NULL;
    _module_functions[152].is_extern = false;
    _module_functions[152].returns_gc_managed = false;
    _module_functions[152].requires_manual_free = false;
    _module_functions[152].returns_borrowed = false;
    _module_functions[152].cleanup_function = NULL;
    _module_functions[152].params = &_module_params[76];
    _module_params[76].name = "id";
    _module_params[76].type = 4;
    _module_params[76].struct_type_name = NULL;
    _module_params[76].element_type = 21;
    _module_params[76].fn_sig = NULL;

    /* Function: deck_has_placeholder */
    _module_functions[153].name = "deck_has_placeholder";
    _module_functions[153].param_count = 1;
    _module_functions[153].return_type = 3;
    _module_functions[153].return_struct_type_name = NULL;
    _module_functions[153].return_fn_sig = NULL;
    _module_functions[153].return_type_info = NULL;
    _module_functions[153].body = NULL;
    _module_functions[153].shadow_test = NULL;
    _module_functions[153].is_extern = false;
    _module_functions[153].returns_gc_managed = false;
    _module_functions[153].requires_manual_free = false;
    _module_functions[153].returns_borrowed = false;
    _module_functions[153].cleanup_function = NULL;
    _module_functions[153].params = &_module_params[77];
    _module_params[77].name = "deck";
    _module_params[77].type = 4;
    _module_params[77].struct_type_name = NULL;
    _module_params[77].element_type = 21;
    _module_params[77].fn_sig = NULL;

    /* Function: build_deck */
    _module_functions[154].name = "build_deck";
    _module_functions[154].param_count = 3;
    _module_functions[154].return_type = 4;
    _module_functions[154].return_struct_type_name = NULL;
    _module_functions[154].return_fn_sig = NULL;
    _module_functions[154].return_type_info = NULL;
    _module_functions[154].body = NULL;
    _module_functions[154].shadow_test = NULL;
    _module_functions[154].is_extern = false;
    _module_functions[154].returns_gc_managed = true;
    _module_functions[154].requires_manual_free = false;
    _module_functions[154].returns_borrowed = false;
    _module_functions[154].cleanup_function = NULL;
    _module_functions[154].params = &_module_params[78];
    _module_params[78].name = "id";
    _module_params[78].type = 4;
    _module_params[78].struct_type_name = NULL;
    _module_params[78].element_type = 21;
    _module_params[78].fn_sig = NULL;
    _module_params[79].name = "category";
    _module_params[79].type = 4;
    _module_params[79].struct_type_name = NULL;
    _module_params[79].element_type = 21;
    _module_params[79].fn_sig = NULL;
    _module_params[80].name = "note";
    _module_params[80].type = 4;
    _module_params[80].struct_type_name = NULL;
    _module_params[80].element_type = 21;
    _module_params[80].fn_sig = NULL;

    /* Function: all_cards_ok */
    _module_functions[155].name = "all_cards_ok";
    _module_functions[155].param_count = 0;
    _module_functions[155].return_type = 0;
    _module_functions[155].return_struct_type_name = NULL;
    _module_functions[155].return_fn_sig = NULL;
    _module_functions[155].return_type_info = NULL;
    _module_functions[155].body = NULL;
    _module_functions[155].shadow_test = NULL;
    _module_functions[155].is_extern = false;
    _module_functions[155].returns_gc_managed = false;
    _module_functions[155].requires_manual_free = false;
    _module_functions[155].returns_borrowed = false;
    _module_functions[155].cleanup_function = NULL;
    _module_functions[155].params = NULL;

    /* Function: build_ini */
    _module_functions[156].name = "build_ini";
    _module_functions[156].param_count = 2;
    _module_functions[156].return_type = 4;
    _module_functions[156].return_struct_type_name = NULL;
    _module_functions[156].return_fn_sig = NULL;
    _module_functions[156].return_type_info = NULL;
    _module_functions[156].body = NULL;
    _module_functions[156].shadow_test = NULL;
    _module_functions[156].is_extern = false;
    _module_functions[156].returns_gc_managed = true;
    _module_functions[156].requires_manual_free = false;
    _module_functions[156].returns_borrowed = false;
    _module_functions[156].cleanup_function = NULL;
    _module_functions[156].params = &_module_params[81];
    _module_params[81].name = "id";
    _module_params[81].type = 4;
    _module_params[81].struct_type_name = NULL;
    _module_params[81].element_type = 21;
    _module_params[81].fn_sig = NULL;
    _module_params[82].name = "run_id";
    _module_params[82].type = 4;
    _module_params[82].struct_type_name = NULL;
    _module_params[82].element_type = 21;
    _module_params[82].fn_sig = NULL;

    /* Function: expected_text */
    _module_functions[157].name = "expected_text";
    _module_functions[157].param_count = 1;
    _module_functions[157].return_type = 4;
    _module_functions[157].return_struct_type_name = NULL;
    _module_functions[157].return_fn_sig = NULL;
    _module_functions[157].return_type_info = NULL;
    _module_functions[157].body = NULL;
    _module_functions[157].shadow_test = NULL;
    _module_functions[157].is_extern = false;
    _module_functions[157].returns_gc_managed = true;
    _module_functions[157].requires_manual_free = false;
    _module_functions[157].returns_borrowed = false;
    _module_functions[157].cleanup_function = NULL;
    _module_functions[157].params = &_module_params[83];
    _module_params[83].name = "id";
    _module_params[83].type = 4;
    _module_params[83].struct_type_name = NULL;
    _module_params[83].element_type = 21;
    _module_params[83].fn_sig = NULL;

    /* Function: markers_text */
    _module_functions[158].name = "markers_text";
    _module_functions[158].param_count = 1;
    _module_functions[158].return_type = 4;
    _module_functions[158].return_struct_type_name = NULL;
    _module_functions[158].return_fn_sig = NULL;
    _module_functions[158].return_type_info = NULL;
    _module_functions[158].body = NULL;
    _module_functions[158].shadow_test = NULL;
    _module_functions[158].is_extern = false;
    _module_functions[158].returns_gc_managed = true;
    _module_functions[158].requires_manual_free = false;
    _module_functions[158].returns_borrowed = false;
    _module_functions[158].cleanup_function = NULL;
    _module_functions[158].params = &_module_params[84];
    _module_params[84].name = "id";
    _module_params[84].type = 4;
    _module_params[84].struct_type_name = NULL;
    _module_params[84].element_type = 21;
    _module_params[84].fn_sig = NULL;

    /* Function: evidence_stub */
    _module_functions[159].name = "evidence_stub";
    _module_functions[159].param_count = 2;
    _module_functions[159].return_type = 4;
    _module_functions[159].return_struct_type_name = NULL;
    _module_functions[159].return_fn_sig = NULL;
    _module_functions[159].return_type_info = NULL;
    _module_functions[159].body = NULL;
    _module_functions[159].shadow_test = NULL;
    _module_functions[159].is_extern = false;
    _module_functions[159].returns_gc_managed = true;
    _module_functions[159].requires_manual_free = false;
    _module_functions[159].returns_borrowed = false;
    _module_functions[159].cleanup_function = NULL;
    _module_functions[159].params = &_module_params[85];
    _module_params[85].name = "id";
    _module_params[85].type = 4;
    _module_params[85].struct_type_name = NULL;
    _module_params[85].element_type = 21;
    _module_params[85].fn_sig = NULL;
    _module_params[86].name = "note";
    _module_params[86].type = 4;
    _module_params[86].struct_type_name = NULL;
    _module_params[86].element_type = 21;
    _module_params[86].fn_sig = NULL;

    /* Function: main */
    _module_functions[160].name = "main";
    _module_functions[160].param_count = 0;
    _module_functions[160].return_type = 0;
    _module_functions[160].return_struct_type_name = NULL;
    _module_functions[160].return_fn_sig = NULL;
    _module_functions[160].return_type_info = NULL;
    _module_functions[160].body = NULL;
    _module_functions[160].shadow_test = NULL;
    _module_functions[160].is_extern = false;
    _module_functions[160].returns_gc_managed = false;
    _module_functions[160].requires_manual_free = false;
    _module_functions[160].returns_borrowed = false;
    _module_functions[160].cleanup_function = NULL;
    _module_functions[160].params = NULL;

}

ModuleMetadata _module_metadata_generators = {
    .module_name = "generators",
    .function_count = 161,
    .functions = _module_functions,
    .struct_count = 0,
    .structs = NULL,  /* TODO: serialize structs */
    .enum_count = 0,
    .enums = NULL,  /* TODO: serialize enums */
    .union_count = 0,
    .unions = NULL  /* TODO: serialize unions */
};

/* Constants from module */
static const int64_t _module_const_generators_pi = 0LL;
static const int64_t _module_const_generators_ti = 0LL;
static const int64_t _module_const_generators_plen = 140730513382960LL;
static const int64_t _module_const_generators_tlen = 140730513382960LL;
static const int64_t _module_const_generators_pc = 140730513382960LL;
static const int64_t _module_const_generators_n = 140730513382960LL;
static const int64_t _module_const_generators_m = 139649832810128LL;
static const int64_t _module_const_generators_pos = 139649832810128LL;
static const int64_t _module_const_generators_width = 139649832810128LL;
static const int64_t _module_const_generators_tail = 139649832810128LL;
static const int64_t _module_const_generators_c = 0LL;
static const int64_t _module_const_generators_cipher = 139649832810128LL;
static const int64_t _module_const_generators_position = 0LL;
static const int64_t _module_const_generators_end_pos = 139649832810128LL;
static const int64_t _module_const_generators_first = 0LL;
static const int64_t _module_const_generators_last_pos = 0LL;
static const int64_t _module_const_generators_last = 0LL;
static const int64_t _module_const_generators_colon = 139649832810128LL;
static const int64_t _module_const_generators_size = 139649832810128LL;
static const int64_t _module_const_generators_nl = 0LL;
static const int64_t _module_const_generators_end = 0LL;
static const int64_t _module_const_generators_left = 0LL;
static const int64_t _module_const_generators_right = 0LL;

