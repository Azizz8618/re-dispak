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
extern int64_t nl_stdio_fopen(const char* _filename, const char* _mode);
extern int64_t nl_stdio_fclose(int64_t _file);
extern int64_t nl_stdio_fread(int64_t _ptr, int64_t _size, int64_t _count, int64_t _file);
extern int64_t nl_stdio_fwrite(int64_t _ptr, int64_t _size, int64_t _count, int64_t _file);
extern int64_t nl_stdio_fflush(int64_t _file);
extern int64_t nl_stdio_fseek(int64_t _file, int64_t _offset, int64_t _whence);
extern int64_t nl_stdio_ftell(int64_t _file);
extern int64_t nl_stdio_rewind(int64_t _file);
extern int64_t nl_stdio_feof(int64_t _file);
extern int64_t nl_stdio_ferror(int64_t _file);
extern int64_t nl_stdio_clearerr(int64_t _file);
extern int64_t nl_stdio_fgetc(int64_t _file);
extern int64_t nl_stdio_fputc(int64_t _c, int64_t _file);
extern int64_t nl_stdio_ungetc(int64_t _c, int64_t _file);

/* Forward declarations for imported module functions */
extern int64_t nl_stdio_fopen(const char* _filename, const char* _mode);
extern int64_t nl_stdio_fclose(int64_t _file);
extern int64_t nl_stdio_fread(int64_t _ptr, int64_t _size, int64_t _count, int64_t _file);
extern int64_t nl_stdio_fwrite(int64_t _ptr, int64_t _size, int64_t _count, int64_t _file);
extern int64_t nl_stdio_fflush(int64_t _file);
extern int64_t nl_stdio_fseek(int64_t _file, int64_t _offset, int64_t _whence);
extern int64_t nl_stdio_ftell(int64_t _file);
extern int64_t nl_stdio_rewind(int64_t _file);
extern int64_t nl_stdio_feof(int64_t _file);
extern int64_t nl_stdio_ferror(int64_t _file);
extern int64_t nl_stdio_clearerr(int64_t _file);
extern int64_t nl_stdio_fgetc(int64_t _file);
extern int64_t nl_stdio_fputc(int64_t _c, int64_t _file);
extern int64_t nl_stdio_ungetc(int64_t _c, int64_t _file);
extern int64_t std_io__fopen(const char* filename, const char* mode);
extern int64_t std_io__fclose(int64_t file);
extern int64_t std_io__fread(int64_t ptr, int64_t size, int64_t count, int64_t file);
extern int64_t std_io__fwrite(int64_t ptr, int64_t size, int64_t count, int64_t file);
extern int64_t std_io__fflush(int64_t file);
extern int64_t std_io__fseek(int64_t file, int64_t offset, int64_t whence);
extern int64_t std_io__ftell(int64_t file);
extern int64_t std_io__rewind(int64_t file);
extern int64_t std_io__feof(int64_t file);
extern int64_t std_io__ferror(int64_t file);
extern int64_t std_io__clearerr(int64_t file);
extern int64_t std_io__fgetc(int64_t file);
extern int64_t std_io__fputc(int64_t c, int64_t file);
extern int64_t std_io__ungetc(int64_t c, int64_t file);
extern int64_t std_io__file_size(const char* filename);
extern bool std_io__stdio_file_readable(const char* filename);

/* Forward declarations for program functions */
static bool checks__starts_with(const char* text, const char* prefix);
static bool checks__ends_with(const char* text, const char* suffix);
static bool checks__expected_fail_id(const char* id);
bool checks__is_deferred(const char* id);
bool checks__is_expected_fail(const char* id, const char* category);
static bool checks__has_diagnostic(const char* text);
int64_t checks__check_markers(const char* log_text, const char* id, const char* tier);
static int64_t checks__read_word(int64_t file);
int64_t checks__byte_compare(const char* gold_path, const char* actual_path);
static int64_t checks__check_scratch(const char* path);
static int64_t checks__main();

/* Top-level globals */
static const char * const FORBIDDEN_DISK = "/usr/local/share/besm6/2053";
static const int64_t LOCAL_2222_SIZE = 5969088LL;
static const char * const GOLD_KACHKA = "/home/azizz/Yandex.Disk/re-dispak/nanodisp/build/kachka.etalon.bin";
static const char * const GOLD_VEKTOR = "/home/azizz/Yandex.Disk/re-dispak/nanodisp/build/vektor.etalon.bin";

static bool checks__starts_with(const char* text, const char* prefix) {
#line 15 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
    int64_t want = ({ __auto_type __nl_arg_252_0 = prefix; nl_cstr_length(__nl_arg_252_0); });
#line 16 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
    if ((({ __auto_type __nl_arg_253_0 = text; nl_cstr_length(__nl_arg_253_0); })) < (want))     {
#line 17 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
        return false;
    }
#line 19 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
    return ({ __auto_type __nl_arg_254_0 = ({ __auto_type __nl_arg_255_0 = text; __auto_type __nl_arg_255_1 = 0LL; __auto_type __nl_arg_255_2 = want; nl_str_substring(__nl_arg_255_0, __nl_arg_255_1, __nl_arg_255_2); }); __auto_type __nl_arg_254_1 = prefix; nl_str_equals(__nl_arg_254_0, __nl_arg_254_1); });
}

static bool checks__ends_with(const char* text, const char* suffix) {
#line 28 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
    int64_t total = ({ __auto_type __nl_arg_256_0 = text; nl_cstr_length(__nl_arg_256_0); });
#line 29 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
    int64_t want = ({ __auto_type __nl_arg_257_0 = suffix; nl_cstr_length(__nl_arg_257_0); });
#line 30 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
    if ((total) < (want))     {
#line 31 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
        return false;
    }
#line 33 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
    return ({ __auto_type __nl_arg_258_0 = ({ __auto_type __nl_arg_259_0 = text; __auto_type __nl_arg_259_1 = ((total) - (want)); __auto_type __nl_arg_259_2 = total; nl_str_substring(__nl_arg_259_0, __nl_arg_259_1, __nl_arg_259_2); }); __auto_type __nl_arg_258_1 = suffix; nl_str_equals(__nl_arg_258_0, __nl_arg_258_1); });
}

static bool checks__expected_fail_id(const char* id) {
#line 41 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
    if (({ __auto_type __nl_arg_260_0 = id; __auto_type __nl_arg_260_1 = "TRAP-"; checks__starts_with(__nl_arg_260_0, __nl_arg_260_1); }))     {
#line 41 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
        return true;
    }
#line 42 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
    if (({ __auto_type __nl_arg_261_0 = id; __auto_type __nl_arg_261_1 = "-NEG-"; nl_str_contains(__nl_arg_261_0, __nl_arg_261_1); }))     {
#line 42 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
        return true;
    }
#line 43 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
    if (({ __auto_type __nl_arg_262_0 = id; __auto_type __nl_arg_262_1 = "T062-0130"; nl_str_equals(__nl_arg_262_0, __nl_arg_262_1); }))     {
#line 43 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
        return true;
    }
#line 44 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
    if (({ __auto_type __nl_arg_263_0 = id; __auto_type __nl_arg_263_1 = "T076-02"; nl_str_equals(__nl_arg_263_0, __nl_arg_263_1); }))     {
#line 44 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
        return true;
    }
#line 45 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
    if (({ __auto_type __nl_arg_264_0 = id; __auto_type __nl_arg_264_1 = "KV06"; nl_str_equals(__nl_arg_264_0, __nl_arg_264_1); }))     {
#line 45 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
        return true;
    }
#line 46 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
    if (({ __auto_type __nl_arg_265_0 = id; __auto_type __nl_arg_265_1 = "KV08"; nl_str_equals(__nl_arg_265_0, __nl_arg_265_1); }))     {
#line 46 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
        return true;
    }
#line 47 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
    if (({ __auto_type __nl_arg_266_0 = id; __auto_type __nl_arg_266_1 = "KV14"; nl_str_equals(__nl_arg_266_0, __nl_arg_266_1); }))     {
#line 47 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
        return true;
    }
#line 48 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
    if (({ __auto_type __nl_arg_267_0 = id; __auto_type __nl_arg_267_1 = "TC-BOOK-"; checks__starts_with(__nl_arg_267_0, __nl_arg_267_1); }))     {
#line 48 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
        return true;
    }
#line 49 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
    if (({ __auto_type __nl_arg_268_0 = id; __auto_type __nl_arg_268_1 = "E0"; checks__starts_with(__nl_arg_268_0, __nl_arg_268_1); }))     {
#line 49 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
        return true;
    }
#line 50 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
    if (({ __auto_type __nl_arg_269_0 = id; __auto_type __nl_arg_269_1 = "T073-02"; nl_str_equals(__nl_arg_269_0, __nl_arg_269_1); }))     {
#line 50 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
        return true;
    }
#line 51 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
    if (({ __auto_type __nl_arg_270_0 = id; __auto_type __nl_arg_270_1 = "T073-03"; nl_str_equals(__nl_arg_270_0, __nl_arg_270_1); }))     {
#line 51 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
        return true;
    }
#line 52 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
    if (({ __auto_type __nl_arg_271_0 = id; __auto_type __nl_arg_271_1 = "T063-16"; nl_str_equals(__nl_arg_271_0, __nl_arg_271_1); }))     {
#line 52 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
        return true;
    }
#line 53 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
    if (({ __auto_type __nl_arg_272_0 = id; __auto_type __nl_arg_272_1 = "T063-17"; nl_str_equals(__nl_arg_272_0, __nl_arg_272_1); }))     {
#line 53 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
        return true;
    }
#line 54 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
    return false;
}

bool checks__is_deferred(const char* id) {
#line 66 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
    if (({ __auto_type __nl_arg_273_0 = id; __auto_type __nl_arg_273_1 = "R1-"; checks__starts_with(__nl_arg_273_0, __nl_arg_273_1); }))     {
#line 66 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
        return true;
    }
#line 67 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
    if (({ __auto_type __nl_arg_274_0 = id; __auto_type __nl_arg_274_1 = "R2-"; checks__starts_with(__nl_arg_274_0, __nl_arg_274_1); }))     {
#line 67 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
        return true;
    }
#line 68 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
    if (({ __auto_type __nl_arg_275_0 = id; __auto_type __nl_arg_275_1 = "rpg_"; checks__starts_with(__nl_arg_275_0, __nl_arg_275_1); }))     {
#line 68 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
        return true;
    }
#line 69 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
    if (({ __auto_type __nl_arg_276_0 = id; __auto_type __nl_arg_276_1 = "gp_"; checks__starts_with(__nl_arg_276_0, __nl_arg_276_1); }))     {
#line 69 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
        return true;
    }
#line 70 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
    if (({ __auto_type __nl_arg_277_0 = id; __auto_type __nl_arg_277_1 = "dudka"; nl_str_equals(__nl_arg_277_0, __nl_arg_277_1); }))     {
#line 70 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
        return true;
    }
#line 71 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
    return false;
}

bool checks__is_expected_fail(const char* id, const char* category) {
#line 83 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
    if (({ __auto_type __nl_arg_278_0 = id; checks__expected_fail_id(__nl_arg_278_0); }))     {
#line 83 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
        return true;
    }
#line 84 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
    if (({ __auto_type __nl_arg_279_0 = id; __auto_type __nl_arg_279_1 = "D13"; nl_str_equals(__nl_arg_279_0, __nl_arg_279_1); }))     {
#line 85 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
        if (({ __auto_type __nl_arg_280_0 = category; __auto_type __nl_arg_280_1 = "directives"; nl_str_equals(__nl_arg_280_0, __nl_arg_280_1); }))         {
#line 85 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
            return true;
        }
#line 86 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
        if (({ __auto_type __nl_arg_281_0 = category; __auto_type __nl_arg_281_1 = ""; nl_str_equals(__nl_arg_281_0, __nl_arg_281_1); }))         {
#line 86 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
            return true;
        }
    }
#line 88 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
    if (({ __auto_type __nl_arg_282_0 = id; __auto_type __nl_arg_282_1 = "D27"; nl_str_equals(__nl_arg_282_0, __nl_arg_282_1); }))     {
#line 89 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
        if (({ __auto_type __nl_arg_283_0 = category; __auto_type __nl_arg_283_1 = "directives"; nl_str_equals(__nl_arg_283_0, __nl_arg_283_1); }))         {
#line 89 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
            return true;
        }
#line 90 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
        if (({ __auto_type __nl_arg_284_0 = category; __auto_type __nl_arg_284_1 = ""; nl_str_equals(__nl_arg_284_0, __nl_arg_284_1); }))         {
#line 90 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
            return true;
        }
    }
#line 92 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
    return false;
}

static bool checks__has_diagnostic(const char* text) {
#line 103 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
    if (({ __auto_type __nl_arg_285_0 = text; __auto_type __nl_arg_285_1 = "МПРП=000000"; nl_str_contains(__nl_arg_285_0, __nl_arg_285_1); }))     {
#line 103 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
        return true;
    }
#line 104 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
    if (({ __auto_type __nl_arg_286_0 = text; __auto_type __nl_arg_286_1 = "пб БМВ"; nl_str_contains(__nl_arg_286_0, __nl_arg_286_1); }))     {
#line 104 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
        return true;
    }
#line 105 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
    if (({ __auto_type __nl_arg_287_0 = text; __auto_type __nl_arg_287_1 = "АНОП"; nl_str_contains(__nl_arg_287_0, __nl_arg_287_1); }))     {
#line 105 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
        return true;
    }
#line 106 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
    if (({ __auto_type __nl_arg_288_0 = text; __auto_type __nl_arg_288_1 = "э133ош"; nl_str_contains(__nl_arg_288_0, __nl_arg_288_1); }))     {
#line 106 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
        return true;
    }
#line 107 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
    if (({ __auto_type __nl_arg_289_0 = text; __auto_type __nl_arg_289_1 = "ОШВР"; nl_str_contains(__nl_arg_289_0, __nl_arg_289_1); }))     {
#line 107 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
        return true;
    }
#line 108 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
    if (({ __auto_type __nl_arg_290_0 = text; __auto_type __nl_arg_290_1 = "НЕТ"; nl_str_contains(__nl_arg_290_0, __nl_arg_290_1); }))     {
#line 108 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
        return true;
    }
#line 109 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
    return false;
}

int64_t checks__check_markers(const char* log_text, const char* id, const char* tier) {
#line 120 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
    if (({ __auto_type __nl_arg_291_0 = id; checks__is_deferred(__nl_arg_291_0); }))     {
#line 120 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
        return 2LL;
    }
#line 121 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
    if (((({ __auto_type __nl_arg_292_0 = id; checks__expected_fail_id(__nl_arg_292_0); })) || (({ __auto_type __nl_arg_293_0 = tier; __auto_type __nl_arg_293_1 = "expected_fail"; nl_str_equals(__nl_arg_293_0, __nl_arg_293_1); }))))     {
#line 122 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
        if (({ __auto_type __nl_arg_294_0 = log_text; checks__has_diagnostic(__nl_arg_294_0); }))         {
#line 123 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
            return 0LL;
        }
#line 125 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
        return 1LL;
    }
#line 127 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
    if (({ __auto_type __nl_arg_295_0 = tier; __auto_type __nl_arg_295_1 = "dispak"; nl_str_equals(__nl_arg_295_0, __nl_arg_295_1); }))     {
#line 128 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
        if ((!({ __auto_type __nl_arg_296_0 = log_text; __auto_type __nl_arg_296_1 = "ОШИБОК=0000"; nl_str_contains(__nl_arg_296_0, __nl_arg_296_1); })))         {
#line 128 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
            return 1LL;
        }
#line 129 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
        return 0LL;
    }
#line 131 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
    if (({ __auto_type __nl_arg_297_0 = tier; __auto_type __nl_arg_297_1 = "simh"; nl_str_equals(__nl_arg_297_0, __nl_arg_297_1); }))     {
#line 132 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
        if ((!({ __auto_type __nl_arg_298_0 = log_text; __auto_type __nl_arg_298_1 = "КОНЕЦ ЗАДАЧИ"; nl_str_contains(__nl_arg_298_0, __nl_arg_298_1); })))         {
#line 132 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
            return 1LL;
        }
#line 133 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
        return 0LL;
    }
#line 135 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
    if (({ __auto_type __nl_arg_299_0 = tier; __auto_type __nl_arg_299_1 = "byte"; nl_str_equals(__nl_arg_299_0, __nl_arg_299_1); }))     {
#line 136 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
        if ((!({ __auto_type __nl_arg_300_0 = log_text; __auto_type __nl_arg_300_1 = "RESULT: BYTE-IDENTICAL"; nl_str_contains(__nl_arg_300_0, __nl_arg_300_1); })))         {
#line 136 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
            return 1LL;
        }
#line 137 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
        return 0LL;
    }
#line 140 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
    if ((!({ __auto_type __nl_arg_301_0 = log_text; __auto_type __nl_arg_301_1 = "ОШИБОК=0000"; nl_str_contains(__nl_arg_301_0, __nl_arg_301_1); })))     {
#line 140 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
        return 1LL;
    }
#line 141 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
    if ((!({ __auto_type __nl_arg_302_0 = log_text; __auto_type __nl_arg_302_1 = "КОНЕЦ ЗАДАЧИ"; nl_str_contains(__nl_arg_302_0, __nl_arg_302_1); })))     {
#line 141 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
        return 1LL;
    }
#line 142 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
    if ((!({ __auto_type __nl_arg_303_0 = log_text; __auto_type __nl_arg_303_1 = "RESULT: BYTE-IDENTICAL"; nl_str_contains(__nl_arg_303_0, __nl_arg_303_1); })))     {
#line 142 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
        return 1LL;
    }
#line 143 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
    return 0LL;
}

static int64_t checks__read_word(int64_t file) {
#line 159 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
    int64_t word = 0LL;
#line 160 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
    int64_t i = 0LL;
#line 161 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
    while ((i) < (6LL))     {
#line 162 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
        int64_t ch = -1LL;
#line 163 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
        /* unsafe */ {
            ch = ({ __auto_type __nl_arg_304_0 = file; std_io__fgetc(__nl_arg_304_0); });
        }
#line 164 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
        if ((ch) == (-1LL))         {
#line 165 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
            return -1LL;
        }
#line 167 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
        word = ((((word) * (256LL))) + (ch));
#line 168 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
        i = ((i) + (1LL));
    }
#line 170 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
    return word;
}

int64_t checks__byte_compare(const char* gold_path, const char* actual_path) {
#line 177 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
    int64_t gold_file = 0LL;
#line 178 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
    int64_t actual_file = 0LL;
#line 179 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
    /* unsafe */ {
        gold_file = ({ __auto_type __nl_arg_305_0 = gold_path; __auto_type __nl_arg_305_1 = "rb"; std_io__fopen(__nl_arg_305_0, __nl_arg_305_1); });
    }
#line 180 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
    if ((gold_file) == (0LL))     {
#line 180 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
        return 1LL;
    }
#line 181 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
    /* unsafe */ {
        actual_file = ({ __auto_type __nl_arg_306_0 = actual_path; __auto_type __nl_arg_306_1 = "rb"; std_io__fopen(__nl_arg_306_0, __nl_arg_306_1); });
    }
#line 182 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
    if ((actual_file) == (0LL))     {
#line 183 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
        /* unsafe */ {
            ({ __auto_type __nl_arg_307_0 = gold_file; std_io__fclose(__nl_arg_307_0); });
        }
#line 184 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
        return 1LL;
    }
#line 186 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
    int64_t result = 0LL;
#line 187 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
    int64_t done = 0LL;
#line 188 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
    while ((done) == (0LL))     {
#line 189 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
        int64_t gold_word = ({ __auto_type __nl_arg_308_0 = gold_file; checks__read_word(__nl_arg_308_0); });
#line 190 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
        int64_t actual_word = ({ __auto_type __nl_arg_309_0 = actual_file; checks__read_word(__nl_arg_309_0); });
#line 191 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
        if ((!((gold_word) == (actual_word))))         {
#line 192 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
            result = 1LL;
#line 193 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
            done = 1LL;
        }
#line 195 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
        if ((((gold_word) == (-1LL)) && ((actual_word) == (-1LL))))         {
#line 196 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
            done = 1LL;
        }
    }
#line 199 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
    /* unsafe */ {
        ({ __auto_type __nl_arg_310_0 = gold_file; std_io__fclose(__nl_arg_310_0); });
    }
#line 200 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
    /* unsafe */ {
        ({ __auto_type __nl_arg_311_0 = actual_file; std_io__fclose(__nl_arg_311_0); });
    }
#line 201 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
    return result;
}

static int64_t checks__check_scratch(const char* path) {
#line 211 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
    if (({ __auto_type __nl_arg_312_0 = path; __auto_type __nl_arg_312_1 = FORBIDDEN_DISK; nl_str_contains(__nl_arg_312_0, __nl_arg_312_1); }))     {
#line 211 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
        return 1LL;
    }
#line 212 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
    if (({ __auto_type __nl_arg_313_0 = path; __auto_type __nl_arg_313_1 = "2222"; checks__ends_with(__nl_arg_313_0, __nl_arg_313_1); }))     {
#line 213 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
        if ((!((({ __auto_type __nl_arg_314_0 = path; nl_os_file_size(__nl_arg_314_0); })) == (LOCAL_2222_SIZE))))         {
#line 213 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
            return 1LL;
        }
    }
#line 215 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
    return 0LL;
}

static int64_t checks__main() {
#line 224 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
    if (!((!({ __auto_type __nl_arg_315_0 = "X01"; checks__is_deferred(__nl_arg_315_0); })))) { fputs("Contract violation at line 224: (not (is_deferred \"X01\"))\n", stderr); exit(1); }
#line 225 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
    if (!(({ __auto_type __nl_arg_316_0 = "D13"; __auto_type __nl_arg_316_1 = "directives"; checks__is_expected_fail(__nl_arg_316_0, __nl_arg_316_1); }))) { fputs("Contract violation at line 225: (is_expected_fail \"D13\" \"directives\")\n", stderr); exit(1); }
#line 226 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
    if (!((({ __auto_type __nl_arg_317_0 = "ОШИБОК=0000"; __auto_type __nl_arg_317_1 = "T062-0040"; __auto_type __nl_arg_317_2 = "dispak"; checks__check_markers(__nl_arg_317_0, __nl_arg_317_1, __nl_arg_317_2); })) == (0LL))) { fputs("Contract violation at line 226: (== (check_markers \"ОШИБОК=0000\" \"T062-0040\" \"dispak\") 0)\n", stderr); exit(1); }
#line 227 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
    if (!((({ __auto_type __nl_arg_318_0 = "АНОП"; __auto_type __nl_arg_318_1 = "KV14"; __auto_type __nl_arg_318_2 = "dispak"; checks__check_markers(__nl_arg_318_0, __nl_arg_318_1, __nl_arg_318_2); })) == (0LL))) { fputs("Contract violation at line 227: (== (check_markers \"АНОП\" \"KV14\" \"dispak\") 0)\n", stderr); exit(1); }
#line 228 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
    if (!((({ __auto_type __nl_arg_319_0 = GOLD_VEKTOR; __auto_type __nl_arg_319_1 = GOLD_VEKTOR; checks__byte_compare(__nl_arg_319_0, __nl_arg_319_1); })) == (0LL))) { fputs("Contract violation at line 228: (== (byte_compare GOLD_VEKTOR GOLD_VEKTOR) 0)\n", stderr); exit(1); }
#line 229 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
    if (!((({ __auto_type __nl_arg_320_0 = "/usr/local/share/besm6/2053"; checks__check_scratch(__nl_arg_320_0); })) == (1LL))) { fputs("Contract violation at line 229: (== (check_scratch \"/usr/local/share/besm6/2053\") 1)\n", stderr); exit(1); }
#line 230 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
    nl_println_string("SELFTEST PASS");
#line 231 "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/suite/checks.nano"
    return 0LL;
}


#pragma GCC diagnostic pop
/* Module metadata - automatically generated */
#include "nanolang.h"

static Function _module_functions[139];
static Parameter _module_params[68];

static void _init_module_metadata(void) __attribute__((constructor));
static void _init_module_metadata(void) {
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

    /* Function: nl_stdio_fopen */
    _module_functions[98].name = "nl_stdio_fopen";
    _module_functions[98].param_count = 2;
    _module_functions[98].return_type = 0;
    _module_functions[98].return_struct_type_name = NULL;
    _module_functions[98].return_fn_sig = NULL;
    _module_functions[98].return_type_info = NULL;
    _module_functions[98].body = NULL;
    _module_functions[98].shadow_test = NULL;
    _module_functions[98].is_extern = true;
    _module_functions[98].returns_gc_managed = false;
    _module_functions[98].requires_manual_free = false;
    _module_functions[98].returns_borrowed = false;
    _module_functions[98].cleanup_function = NULL;
    _module_functions[98].params = &_module_params[0];
    _module_params[0].name = "_filename";
    _module_params[0].type = 4;
    _module_params[0].struct_type_name = NULL;
    _module_params[0].element_type = 21;
    _module_params[0].fn_sig = NULL;
    _module_params[1].name = "_mode";
    _module_params[1].type = 4;
    _module_params[1].struct_type_name = NULL;
    _module_params[1].element_type = 21;
    _module_params[1].fn_sig = NULL;

    /* Function: nl_stdio_fclose */
    _module_functions[99].name = "nl_stdio_fclose";
    _module_functions[99].param_count = 1;
    _module_functions[99].return_type = 0;
    _module_functions[99].return_struct_type_name = NULL;
    _module_functions[99].return_fn_sig = NULL;
    _module_functions[99].return_type_info = NULL;
    _module_functions[99].body = NULL;
    _module_functions[99].shadow_test = NULL;
    _module_functions[99].is_extern = true;
    _module_functions[99].returns_gc_managed = false;
    _module_functions[99].requires_manual_free = false;
    _module_functions[99].returns_borrowed = false;
    _module_functions[99].cleanup_function = NULL;
    _module_functions[99].params = &_module_params[2];
    _module_params[2].name = "_file";
    _module_params[2].type = 0;
    _module_params[2].struct_type_name = NULL;
    _module_params[2].element_type = 21;
    _module_params[2].fn_sig = NULL;

    /* Function: nl_stdio_fread */
    _module_functions[100].name = "nl_stdio_fread";
    _module_functions[100].param_count = 4;
    _module_functions[100].return_type = 0;
    _module_functions[100].return_struct_type_name = NULL;
    _module_functions[100].return_fn_sig = NULL;
    _module_functions[100].return_type_info = NULL;
    _module_functions[100].body = NULL;
    _module_functions[100].shadow_test = NULL;
    _module_functions[100].is_extern = true;
    _module_functions[100].returns_gc_managed = false;
    _module_functions[100].requires_manual_free = false;
    _module_functions[100].returns_borrowed = false;
    _module_functions[100].cleanup_function = NULL;
    _module_functions[100].params = &_module_params[3];
    _module_params[3].name = "_ptr";
    _module_params[3].type = 0;
    _module_params[3].struct_type_name = NULL;
    _module_params[3].element_type = 21;
    _module_params[3].fn_sig = NULL;
    _module_params[4].name = "_size";
    _module_params[4].type = 0;
    _module_params[4].struct_type_name = NULL;
    _module_params[4].element_type = 21;
    _module_params[4].fn_sig = NULL;
    _module_params[5].name = "_count";
    _module_params[5].type = 0;
    _module_params[5].struct_type_name = NULL;
    _module_params[5].element_type = 21;
    _module_params[5].fn_sig = NULL;
    _module_params[6].name = "_file";
    _module_params[6].type = 0;
    _module_params[6].struct_type_name = NULL;
    _module_params[6].element_type = 21;
    _module_params[6].fn_sig = NULL;

    /* Function: nl_stdio_fwrite */
    _module_functions[101].name = "nl_stdio_fwrite";
    _module_functions[101].param_count = 4;
    _module_functions[101].return_type = 0;
    _module_functions[101].return_struct_type_name = NULL;
    _module_functions[101].return_fn_sig = NULL;
    _module_functions[101].return_type_info = NULL;
    _module_functions[101].body = NULL;
    _module_functions[101].shadow_test = NULL;
    _module_functions[101].is_extern = true;
    _module_functions[101].returns_gc_managed = false;
    _module_functions[101].requires_manual_free = false;
    _module_functions[101].returns_borrowed = false;
    _module_functions[101].cleanup_function = NULL;
    _module_functions[101].params = &_module_params[7];
    _module_params[7].name = "_ptr";
    _module_params[7].type = 0;
    _module_params[7].struct_type_name = NULL;
    _module_params[7].element_type = 21;
    _module_params[7].fn_sig = NULL;
    _module_params[8].name = "_size";
    _module_params[8].type = 0;
    _module_params[8].struct_type_name = NULL;
    _module_params[8].element_type = 21;
    _module_params[8].fn_sig = NULL;
    _module_params[9].name = "_count";
    _module_params[9].type = 0;
    _module_params[9].struct_type_name = NULL;
    _module_params[9].element_type = 21;
    _module_params[9].fn_sig = NULL;
    _module_params[10].name = "_file";
    _module_params[10].type = 0;
    _module_params[10].struct_type_name = NULL;
    _module_params[10].element_type = 21;
    _module_params[10].fn_sig = NULL;

    /* Function: nl_stdio_fflush */
    _module_functions[102].name = "nl_stdio_fflush";
    _module_functions[102].param_count = 1;
    _module_functions[102].return_type = 0;
    _module_functions[102].return_struct_type_name = NULL;
    _module_functions[102].return_fn_sig = NULL;
    _module_functions[102].return_type_info = NULL;
    _module_functions[102].body = NULL;
    _module_functions[102].shadow_test = NULL;
    _module_functions[102].is_extern = true;
    _module_functions[102].returns_gc_managed = false;
    _module_functions[102].requires_manual_free = false;
    _module_functions[102].returns_borrowed = false;
    _module_functions[102].cleanup_function = NULL;
    _module_functions[102].params = &_module_params[11];
    _module_params[11].name = "_file";
    _module_params[11].type = 0;
    _module_params[11].struct_type_name = NULL;
    _module_params[11].element_type = 21;
    _module_params[11].fn_sig = NULL;

    /* Function: nl_stdio_fseek */
    _module_functions[103].name = "nl_stdio_fseek";
    _module_functions[103].param_count = 3;
    _module_functions[103].return_type = 0;
    _module_functions[103].return_struct_type_name = NULL;
    _module_functions[103].return_fn_sig = NULL;
    _module_functions[103].return_type_info = NULL;
    _module_functions[103].body = NULL;
    _module_functions[103].shadow_test = NULL;
    _module_functions[103].is_extern = true;
    _module_functions[103].returns_gc_managed = false;
    _module_functions[103].requires_manual_free = false;
    _module_functions[103].returns_borrowed = false;
    _module_functions[103].cleanup_function = NULL;
    _module_functions[103].params = &_module_params[12];
    _module_params[12].name = "_file";
    _module_params[12].type = 0;
    _module_params[12].struct_type_name = NULL;
    _module_params[12].element_type = 21;
    _module_params[12].fn_sig = NULL;
    _module_params[13].name = "_offset";
    _module_params[13].type = 0;
    _module_params[13].struct_type_name = NULL;
    _module_params[13].element_type = 21;
    _module_params[13].fn_sig = NULL;
    _module_params[14].name = "_whence";
    _module_params[14].type = 0;
    _module_params[14].struct_type_name = NULL;
    _module_params[14].element_type = 21;
    _module_params[14].fn_sig = NULL;

    /* Function: nl_stdio_ftell */
    _module_functions[104].name = "nl_stdio_ftell";
    _module_functions[104].param_count = 1;
    _module_functions[104].return_type = 0;
    _module_functions[104].return_struct_type_name = NULL;
    _module_functions[104].return_fn_sig = NULL;
    _module_functions[104].return_type_info = NULL;
    _module_functions[104].body = NULL;
    _module_functions[104].shadow_test = NULL;
    _module_functions[104].is_extern = true;
    _module_functions[104].returns_gc_managed = false;
    _module_functions[104].requires_manual_free = false;
    _module_functions[104].returns_borrowed = false;
    _module_functions[104].cleanup_function = NULL;
    _module_functions[104].params = &_module_params[15];
    _module_params[15].name = "_file";
    _module_params[15].type = 0;
    _module_params[15].struct_type_name = NULL;
    _module_params[15].element_type = 21;
    _module_params[15].fn_sig = NULL;

    /* Function: nl_stdio_rewind */
    _module_functions[105].name = "nl_stdio_rewind";
    _module_functions[105].param_count = 1;
    _module_functions[105].return_type = 0;
    _module_functions[105].return_struct_type_name = NULL;
    _module_functions[105].return_fn_sig = NULL;
    _module_functions[105].return_type_info = NULL;
    _module_functions[105].body = NULL;
    _module_functions[105].shadow_test = NULL;
    _module_functions[105].is_extern = true;
    _module_functions[105].returns_gc_managed = false;
    _module_functions[105].requires_manual_free = false;
    _module_functions[105].returns_borrowed = false;
    _module_functions[105].cleanup_function = NULL;
    _module_functions[105].params = &_module_params[16];
    _module_params[16].name = "_file";
    _module_params[16].type = 0;
    _module_params[16].struct_type_name = NULL;
    _module_params[16].element_type = 21;
    _module_params[16].fn_sig = NULL;

    /* Function: nl_stdio_feof */
    _module_functions[106].name = "nl_stdio_feof";
    _module_functions[106].param_count = 1;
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
    _module_functions[106].params = &_module_params[17];
    _module_params[17].name = "_file";
    _module_params[17].type = 0;
    _module_params[17].struct_type_name = NULL;
    _module_params[17].element_type = 21;
    _module_params[17].fn_sig = NULL;

    /* Function: nl_stdio_ferror */
    _module_functions[107].name = "nl_stdio_ferror";
    _module_functions[107].param_count = 1;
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
    _module_functions[107].params = &_module_params[18];
    _module_params[18].name = "_file";
    _module_params[18].type = 0;
    _module_params[18].struct_type_name = NULL;
    _module_params[18].element_type = 21;
    _module_params[18].fn_sig = NULL;

    /* Function: nl_stdio_clearerr */
    _module_functions[108].name = "nl_stdio_clearerr";
    _module_functions[108].param_count = 1;
    _module_functions[108].return_type = 0;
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
    _module_functions[108].params = &_module_params[19];
    _module_params[19].name = "_file";
    _module_params[19].type = 0;
    _module_params[19].struct_type_name = NULL;
    _module_params[19].element_type = 21;
    _module_params[19].fn_sig = NULL;

    /* Function: nl_stdio_fgetc */
    _module_functions[109].name = "nl_stdio_fgetc";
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
    _module_functions[109].params = &_module_params[20];
    _module_params[20].name = "_file";
    _module_params[20].type = 0;
    _module_params[20].struct_type_name = NULL;
    _module_params[20].element_type = 21;
    _module_params[20].fn_sig = NULL;

    /* Function: nl_stdio_fputc */
    _module_functions[110].name = "nl_stdio_fputc";
    _module_functions[110].param_count = 2;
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
    _module_functions[110].params = &_module_params[21];
    _module_params[21].name = "_c";
    _module_params[21].type = 0;
    _module_params[21].struct_type_name = NULL;
    _module_params[21].element_type = 21;
    _module_params[21].fn_sig = NULL;
    _module_params[22].name = "_file";
    _module_params[22].type = 0;
    _module_params[22].struct_type_name = NULL;
    _module_params[22].element_type = 21;
    _module_params[22].fn_sig = NULL;

    /* Function: nl_stdio_ungetc */
    _module_functions[111].name = "nl_stdio_ungetc";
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
    _module_functions[111].params = &_module_params[23];
    _module_params[23].name = "_c";
    _module_params[23].type = 0;
    _module_params[23].struct_type_name = NULL;
    _module_params[23].element_type = 21;
    _module_params[23].fn_sig = NULL;
    _module_params[24].name = "_file";
    _module_params[24].type = 0;
    _module_params[24].struct_type_name = NULL;
    _module_params[24].element_type = 21;
    _module_params[24].fn_sig = NULL;

    /* Function: fopen */
    _module_functions[112].name = "fopen";
    _module_functions[112].param_count = 2;
    _module_functions[112].return_type = 0;
    _module_functions[112].return_struct_type_name = NULL;
    _module_functions[112].return_fn_sig = NULL;
    _module_functions[112].return_type_info = NULL;
    _module_functions[112].body = NULL;
    _module_functions[112].shadow_test = NULL;
    _module_functions[112].is_extern = false;
    _module_functions[112].returns_gc_managed = false;
    _module_functions[112].requires_manual_free = false;
    _module_functions[112].returns_borrowed = false;
    _module_functions[112].cleanup_function = NULL;
    _module_functions[112].params = &_module_params[25];
    _module_params[25].name = "filename";
    _module_params[25].type = 4;
    _module_params[25].struct_type_name = NULL;
    _module_params[25].element_type = 21;
    _module_params[25].fn_sig = NULL;
    _module_params[26].name = "mode";
    _module_params[26].type = 4;
    _module_params[26].struct_type_name = NULL;
    _module_params[26].element_type = 21;
    _module_params[26].fn_sig = NULL;

    /* Function: fclose */
    _module_functions[113].name = "fclose";
    _module_functions[113].param_count = 1;
    _module_functions[113].return_type = 0;
    _module_functions[113].return_struct_type_name = NULL;
    _module_functions[113].return_fn_sig = NULL;
    _module_functions[113].return_type_info = NULL;
    _module_functions[113].body = NULL;
    _module_functions[113].shadow_test = NULL;
    _module_functions[113].is_extern = false;
    _module_functions[113].returns_gc_managed = false;
    _module_functions[113].requires_manual_free = false;
    _module_functions[113].returns_borrowed = false;
    _module_functions[113].cleanup_function = NULL;
    _module_functions[113].params = &_module_params[27];
    _module_params[27].name = "file";
    _module_params[27].type = 0;
    _module_params[27].struct_type_name = NULL;
    _module_params[27].element_type = 21;
    _module_params[27].fn_sig = NULL;

    /* Function: fread */
    _module_functions[114].name = "fread";
    _module_functions[114].param_count = 4;
    _module_functions[114].return_type = 0;
    _module_functions[114].return_struct_type_name = NULL;
    _module_functions[114].return_fn_sig = NULL;
    _module_functions[114].return_type_info = NULL;
    _module_functions[114].body = NULL;
    _module_functions[114].shadow_test = NULL;
    _module_functions[114].is_extern = false;
    _module_functions[114].returns_gc_managed = false;
    _module_functions[114].requires_manual_free = false;
    _module_functions[114].returns_borrowed = false;
    _module_functions[114].cleanup_function = NULL;
    _module_functions[114].params = &_module_params[28];
    _module_params[28].name = "ptr";
    _module_params[28].type = 0;
    _module_params[28].struct_type_name = NULL;
    _module_params[28].element_type = 21;
    _module_params[28].fn_sig = NULL;
    _module_params[29].name = "size";
    _module_params[29].type = 0;
    _module_params[29].struct_type_name = NULL;
    _module_params[29].element_type = 21;
    _module_params[29].fn_sig = NULL;
    _module_params[30].name = "count";
    _module_params[30].type = 0;
    _module_params[30].struct_type_name = NULL;
    _module_params[30].element_type = 21;
    _module_params[30].fn_sig = NULL;
    _module_params[31].name = "file";
    _module_params[31].type = 0;
    _module_params[31].struct_type_name = NULL;
    _module_params[31].element_type = 21;
    _module_params[31].fn_sig = NULL;

    /* Function: fwrite */
    _module_functions[115].name = "fwrite";
    _module_functions[115].param_count = 4;
    _module_functions[115].return_type = 0;
    _module_functions[115].return_struct_type_name = NULL;
    _module_functions[115].return_fn_sig = NULL;
    _module_functions[115].return_type_info = NULL;
    _module_functions[115].body = NULL;
    _module_functions[115].shadow_test = NULL;
    _module_functions[115].is_extern = false;
    _module_functions[115].returns_gc_managed = false;
    _module_functions[115].requires_manual_free = false;
    _module_functions[115].returns_borrowed = false;
    _module_functions[115].cleanup_function = NULL;
    _module_functions[115].params = &_module_params[32];
    _module_params[32].name = "ptr";
    _module_params[32].type = 0;
    _module_params[32].struct_type_name = NULL;
    _module_params[32].element_type = 21;
    _module_params[32].fn_sig = NULL;
    _module_params[33].name = "size";
    _module_params[33].type = 0;
    _module_params[33].struct_type_name = NULL;
    _module_params[33].element_type = 21;
    _module_params[33].fn_sig = NULL;
    _module_params[34].name = "count";
    _module_params[34].type = 0;
    _module_params[34].struct_type_name = NULL;
    _module_params[34].element_type = 21;
    _module_params[34].fn_sig = NULL;
    _module_params[35].name = "file";
    _module_params[35].type = 0;
    _module_params[35].struct_type_name = NULL;
    _module_params[35].element_type = 21;
    _module_params[35].fn_sig = NULL;

    /* Function: fflush */
    _module_functions[116].name = "fflush";
    _module_functions[116].param_count = 1;
    _module_functions[116].return_type = 0;
    _module_functions[116].return_struct_type_name = NULL;
    _module_functions[116].return_fn_sig = NULL;
    _module_functions[116].return_type_info = NULL;
    _module_functions[116].body = NULL;
    _module_functions[116].shadow_test = NULL;
    _module_functions[116].is_extern = false;
    _module_functions[116].returns_gc_managed = false;
    _module_functions[116].requires_manual_free = false;
    _module_functions[116].returns_borrowed = false;
    _module_functions[116].cleanup_function = NULL;
    _module_functions[116].params = &_module_params[36];
    _module_params[36].name = "file";
    _module_params[36].type = 0;
    _module_params[36].struct_type_name = NULL;
    _module_params[36].element_type = 21;
    _module_params[36].fn_sig = NULL;

    /* Function: fseek */
    _module_functions[117].name = "fseek";
    _module_functions[117].param_count = 3;
    _module_functions[117].return_type = 0;
    _module_functions[117].return_struct_type_name = NULL;
    _module_functions[117].return_fn_sig = NULL;
    _module_functions[117].return_type_info = NULL;
    _module_functions[117].body = NULL;
    _module_functions[117].shadow_test = NULL;
    _module_functions[117].is_extern = false;
    _module_functions[117].returns_gc_managed = false;
    _module_functions[117].requires_manual_free = false;
    _module_functions[117].returns_borrowed = false;
    _module_functions[117].cleanup_function = NULL;
    _module_functions[117].params = &_module_params[37];
    _module_params[37].name = "file";
    _module_params[37].type = 0;
    _module_params[37].struct_type_name = NULL;
    _module_params[37].element_type = 21;
    _module_params[37].fn_sig = NULL;
    _module_params[38].name = "offset";
    _module_params[38].type = 0;
    _module_params[38].struct_type_name = NULL;
    _module_params[38].element_type = 21;
    _module_params[38].fn_sig = NULL;
    _module_params[39].name = "whence";
    _module_params[39].type = 0;
    _module_params[39].struct_type_name = NULL;
    _module_params[39].element_type = 21;
    _module_params[39].fn_sig = NULL;

    /* Function: ftell */
    _module_functions[118].name = "ftell";
    _module_functions[118].param_count = 1;
    _module_functions[118].return_type = 0;
    _module_functions[118].return_struct_type_name = NULL;
    _module_functions[118].return_fn_sig = NULL;
    _module_functions[118].return_type_info = NULL;
    _module_functions[118].body = NULL;
    _module_functions[118].shadow_test = NULL;
    _module_functions[118].is_extern = false;
    _module_functions[118].returns_gc_managed = false;
    _module_functions[118].requires_manual_free = false;
    _module_functions[118].returns_borrowed = false;
    _module_functions[118].cleanup_function = NULL;
    _module_functions[118].params = &_module_params[40];
    _module_params[40].name = "file";
    _module_params[40].type = 0;
    _module_params[40].struct_type_name = NULL;
    _module_params[40].element_type = 21;
    _module_params[40].fn_sig = NULL;

    /* Function: rewind */
    _module_functions[119].name = "rewind";
    _module_functions[119].param_count = 1;
    _module_functions[119].return_type = 0;
    _module_functions[119].return_struct_type_name = NULL;
    _module_functions[119].return_fn_sig = NULL;
    _module_functions[119].return_type_info = NULL;
    _module_functions[119].body = NULL;
    _module_functions[119].shadow_test = NULL;
    _module_functions[119].is_extern = false;
    _module_functions[119].returns_gc_managed = false;
    _module_functions[119].requires_manual_free = false;
    _module_functions[119].returns_borrowed = false;
    _module_functions[119].cleanup_function = NULL;
    _module_functions[119].params = &_module_params[41];
    _module_params[41].name = "file";
    _module_params[41].type = 0;
    _module_params[41].struct_type_name = NULL;
    _module_params[41].element_type = 21;
    _module_params[41].fn_sig = NULL;

    /* Function: feof */
    _module_functions[120].name = "feof";
    _module_functions[120].param_count = 1;
    _module_functions[120].return_type = 0;
    _module_functions[120].return_struct_type_name = NULL;
    _module_functions[120].return_fn_sig = NULL;
    _module_functions[120].return_type_info = NULL;
    _module_functions[120].body = NULL;
    _module_functions[120].shadow_test = NULL;
    _module_functions[120].is_extern = false;
    _module_functions[120].returns_gc_managed = false;
    _module_functions[120].requires_manual_free = false;
    _module_functions[120].returns_borrowed = false;
    _module_functions[120].cleanup_function = NULL;
    _module_functions[120].params = &_module_params[42];
    _module_params[42].name = "file";
    _module_params[42].type = 0;
    _module_params[42].struct_type_name = NULL;
    _module_params[42].element_type = 21;
    _module_params[42].fn_sig = NULL;

    /* Function: ferror */
    _module_functions[121].name = "ferror";
    _module_functions[121].param_count = 1;
    _module_functions[121].return_type = 0;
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
    _module_functions[121].params = &_module_params[43];
    _module_params[43].name = "file";
    _module_params[43].type = 0;
    _module_params[43].struct_type_name = NULL;
    _module_params[43].element_type = 21;
    _module_params[43].fn_sig = NULL;

    /* Function: clearerr */
    _module_functions[122].name = "clearerr";
    _module_functions[122].param_count = 1;
    _module_functions[122].return_type = 0;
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
    _module_functions[122].params = &_module_params[44];
    _module_params[44].name = "file";
    _module_params[44].type = 0;
    _module_params[44].struct_type_name = NULL;
    _module_params[44].element_type = 21;
    _module_params[44].fn_sig = NULL;

    /* Function: fgetc */
    _module_functions[123].name = "fgetc";
    _module_functions[123].param_count = 1;
    _module_functions[123].return_type = 0;
    _module_functions[123].return_struct_type_name = NULL;
    _module_functions[123].return_fn_sig = NULL;
    _module_functions[123].return_type_info = NULL;
    _module_functions[123].body = NULL;
    _module_functions[123].shadow_test = NULL;
    _module_functions[123].is_extern = false;
    _module_functions[123].returns_gc_managed = false;
    _module_functions[123].requires_manual_free = false;
    _module_functions[123].returns_borrowed = false;
    _module_functions[123].cleanup_function = NULL;
    _module_functions[123].params = &_module_params[45];
    _module_params[45].name = "file";
    _module_params[45].type = 0;
    _module_params[45].struct_type_name = NULL;
    _module_params[45].element_type = 21;
    _module_params[45].fn_sig = NULL;

    /* Function: fputc */
    _module_functions[124].name = "fputc";
    _module_functions[124].param_count = 2;
    _module_functions[124].return_type = 0;
    _module_functions[124].return_struct_type_name = NULL;
    _module_functions[124].return_fn_sig = NULL;
    _module_functions[124].return_type_info = NULL;
    _module_functions[124].body = NULL;
    _module_functions[124].shadow_test = NULL;
    _module_functions[124].is_extern = false;
    _module_functions[124].returns_gc_managed = false;
    _module_functions[124].requires_manual_free = false;
    _module_functions[124].returns_borrowed = false;
    _module_functions[124].cleanup_function = NULL;
    _module_functions[124].params = &_module_params[46];
    _module_params[46].name = "c";
    _module_params[46].type = 0;
    _module_params[46].struct_type_name = NULL;
    _module_params[46].element_type = 21;
    _module_params[46].fn_sig = NULL;
    _module_params[47].name = "file";
    _module_params[47].type = 0;
    _module_params[47].struct_type_name = NULL;
    _module_params[47].element_type = 21;
    _module_params[47].fn_sig = NULL;

    /* Function: ungetc */
    _module_functions[125].name = "ungetc";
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
    _module_functions[125].params = &_module_params[48];
    _module_params[48].name = "c";
    _module_params[48].type = 0;
    _module_params[48].struct_type_name = NULL;
    _module_params[48].element_type = 21;
    _module_params[48].fn_sig = NULL;
    _module_params[49].name = "file";
    _module_params[49].type = 0;
    _module_params[49].struct_type_name = NULL;
    _module_params[49].element_type = 21;
    _module_params[49].fn_sig = NULL;

    /* Function: file_size */
    _module_functions[126].name = "file_size";
    _module_functions[126].param_count = 1;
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
    _module_functions[126].params = &_module_params[50];
    _module_params[50].name = "filename";
    _module_params[50].type = 4;
    _module_params[50].struct_type_name = NULL;
    _module_params[50].element_type = 21;
    _module_params[50].fn_sig = NULL;

    /* Function: stdio_file_readable */
    _module_functions[127].name = "stdio_file_readable";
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
    _module_functions[127].params = &_module_params[51];
    _module_params[51].name = "filename";
    _module_params[51].type = 4;
    _module_params[51].struct_type_name = NULL;
    _module_params[51].element_type = 21;
    _module_params[51].fn_sig = NULL;

    /* Function: starts_with */
    _module_functions[128].name = "starts_with";
    _module_functions[128].param_count = 2;
    _module_functions[128].return_type = 3;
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
    _module_functions[128].params = &_module_params[52];
    _module_params[52].name = "text";
    _module_params[52].type = 4;
    _module_params[52].struct_type_name = NULL;
    _module_params[52].element_type = 21;
    _module_params[52].fn_sig = NULL;
    _module_params[53].name = "prefix";
    _module_params[53].type = 4;
    _module_params[53].struct_type_name = NULL;
    _module_params[53].element_type = 21;
    _module_params[53].fn_sig = NULL;

    /* Function: ends_with */
    _module_functions[129].name = "ends_with";
    _module_functions[129].param_count = 2;
    _module_functions[129].return_type = 3;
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
    _module_functions[129].params = &_module_params[54];
    _module_params[54].name = "text";
    _module_params[54].type = 4;
    _module_params[54].struct_type_name = NULL;
    _module_params[54].element_type = 21;
    _module_params[54].fn_sig = NULL;
    _module_params[55].name = "suffix";
    _module_params[55].type = 4;
    _module_params[55].struct_type_name = NULL;
    _module_params[55].element_type = 21;
    _module_params[55].fn_sig = NULL;

    /* Function: expected_fail_id */
    _module_functions[130].name = "expected_fail_id";
    _module_functions[130].param_count = 1;
    _module_functions[130].return_type = 3;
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
    _module_functions[130].params = &_module_params[56];
    _module_params[56].name = "id";
    _module_params[56].type = 4;
    _module_params[56].struct_type_name = NULL;
    _module_params[56].element_type = 21;
    _module_params[56].fn_sig = NULL;

    /* Function: is_deferred */
    _module_functions[131].name = "is_deferred";
    _module_functions[131].param_count = 1;
    _module_functions[131].return_type = 3;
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
    _module_functions[131].params = &_module_params[57];
    _module_params[57].name = "id";
    _module_params[57].type = 4;
    _module_params[57].struct_type_name = NULL;
    _module_params[57].element_type = 21;
    _module_params[57].fn_sig = NULL;

    /* Function: is_expected_fail */
    _module_functions[132].name = "is_expected_fail";
    _module_functions[132].param_count = 2;
    _module_functions[132].return_type = 3;
    _module_functions[132].return_struct_type_name = NULL;
    _module_functions[132].return_fn_sig = NULL;
    _module_functions[132].return_type_info = NULL;
    _module_functions[132].body = NULL;
    _module_functions[132].shadow_test = NULL;
    _module_functions[132].is_extern = false;
    _module_functions[132].returns_gc_managed = false;
    _module_functions[132].requires_manual_free = false;
    _module_functions[132].returns_borrowed = false;
    _module_functions[132].cleanup_function = NULL;
    _module_functions[132].params = &_module_params[58];
    _module_params[58].name = "id";
    _module_params[58].type = 4;
    _module_params[58].struct_type_name = NULL;
    _module_params[58].element_type = 21;
    _module_params[58].fn_sig = NULL;
    _module_params[59].name = "category";
    _module_params[59].type = 4;
    _module_params[59].struct_type_name = NULL;
    _module_params[59].element_type = 21;
    _module_params[59].fn_sig = NULL;

    /* Function: has_diagnostic */
    _module_functions[133].name = "has_diagnostic";
    _module_functions[133].param_count = 1;
    _module_functions[133].return_type = 3;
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
    _module_functions[133].params = &_module_params[60];
    _module_params[60].name = "text";
    _module_params[60].type = 4;
    _module_params[60].struct_type_name = NULL;
    _module_params[60].element_type = 21;
    _module_params[60].fn_sig = NULL;

    /* Function: check_markers */
    _module_functions[134].name = "check_markers";
    _module_functions[134].param_count = 3;
    _module_functions[134].return_type = 0;
    _module_functions[134].return_struct_type_name = NULL;
    _module_functions[134].return_fn_sig = NULL;
    _module_functions[134].return_type_info = NULL;
    _module_functions[134].body = NULL;
    _module_functions[134].shadow_test = NULL;
    _module_functions[134].is_extern = false;
    _module_functions[134].returns_gc_managed = false;
    _module_functions[134].requires_manual_free = false;
    _module_functions[134].returns_borrowed = false;
    _module_functions[134].cleanup_function = NULL;
    _module_functions[134].params = &_module_params[61];
    _module_params[61].name = "log_text";
    _module_params[61].type = 4;
    _module_params[61].struct_type_name = NULL;
    _module_params[61].element_type = 21;
    _module_params[61].fn_sig = NULL;
    _module_params[62].name = "id";
    _module_params[62].type = 4;
    _module_params[62].struct_type_name = NULL;
    _module_params[62].element_type = 21;
    _module_params[62].fn_sig = NULL;
    _module_params[63].name = "tier";
    _module_params[63].type = 4;
    _module_params[63].struct_type_name = NULL;
    _module_params[63].element_type = 21;
    _module_params[63].fn_sig = NULL;

    /* Function: read_word */
    _module_functions[135].name = "read_word";
    _module_functions[135].param_count = 1;
    _module_functions[135].return_type = 0;
    _module_functions[135].return_struct_type_name = NULL;
    _module_functions[135].return_fn_sig = NULL;
    _module_functions[135].return_type_info = NULL;
    _module_functions[135].body = NULL;
    _module_functions[135].shadow_test = NULL;
    _module_functions[135].is_extern = false;
    _module_functions[135].returns_gc_managed = false;
    _module_functions[135].requires_manual_free = false;
    _module_functions[135].returns_borrowed = false;
    _module_functions[135].cleanup_function = NULL;
    _module_functions[135].params = &_module_params[64];
    _module_params[64].name = "file";
    _module_params[64].type = 0;
    _module_params[64].struct_type_name = NULL;
    _module_params[64].element_type = 21;
    _module_params[64].fn_sig = NULL;

    /* Function: byte_compare */
    _module_functions[136].name = "byte_compare";
    _module_functions[136].param_count = 2;
    _module_functions[136].return_type = 0;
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
    _module_functions[136].params = &_module_params[65];
    _module_params[65].name = "gold_path";
    _module_params[65].type = 4;
    _module_params[65].struct_type_name = NULL;
    _module_params[65].element_type = 21;
    _module_params[65].fn_sig = NULL;
    _module_params[66].name = "actual_path";
    _module_params[66].type = 4;
    _module_params[66].struct_type_name = NULL;
    _module_params[66].element_type = 21;
    _module_params[66].fn_sig = NULL;

    /* Function: check_scratch */
    _module_functions[137].name = "check_scratch";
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
    _module_functions[137].params = &_module_params[67];
    _module_params[67].name = "path";
    _module_params[67].type = 4;
    _module_params[67].struct_type_name = NULL;
    _module_params[67].element_type = 21;
    _module_params[67].fn_sig = NULL;

    /* Function: main */
    _module_functions[138].name = "main";
    _module_functions[138].param_count = 0;
    _module_functions[138].return_type = 0;
    _module_functions[138].return_struct_type_name = NULL;
    _module_functions[138].return_fn_sig = NULL;
    _module_functions[138].return_type_info = NULL;
    _module_functions[138].body = NULL;
    _module_functions[138].shadow_test = NULL;
    _module_functions[138].is_extern = false;
    _module_functions[138].returns_gc_managed = false;
    _module_functions[138].requires_manual_free = false;
    _module_functions[138].returns_borrowed = false;
    _module_functions[138].cleanup_function = NULL;
    _module_functions[138].params = NULL;

}

ModuleMetadata _module_metadata_checks = {
    .module_name = "checks",
    .function_count = 139,
    .functions = _module_functions,
    .struct_count = 0,
    .structs = NULL,  /* TODO: serialize structs */
    .enum_count = 0,
    .enums = NULL,  /* TODO: serialize enums */
    .union_count = 0,
    .unions = NULL  /* TODO: serialize unions */
};

/* Constants from module */
static const int64_t _module_const_checks_STDIO_SEEK_SET = 12884901889LL;
static const int64_t _module_const_checks_STDIO_SEEK_CUR = 12884901889LL;
static const int64_t _module_const_checks_STDIO_SEEK_END = 12884901889LL;
static const int64_t _module_const_checks__file = 0LL;
static const int64_t _module_const_checks__ptr = 0LL;
static const int64_t _module_const_checks__size = 0LL;
static const int64_t _module_const_checks__count = 0LL;
static const int64_t _module_const_checks__offset = 0LL;
static const int64_t _module_const_checks__whence = 0LL;
static const int64_t _module_const_checks__c = 0LL;
static const int64_t _module_const_checks_file = 0LL;
static const int64_t _module_const_checks_ptr = 0LL;
static const int64_t _module_const_checks_size = 0LL;
static const int64_t _module_const_checks_count = 0LL;
static const int64_t _module_const_checks_offset = 0LL;
static const int64_t _module_const_checks_whence = 0LL;
static const int64_t _module_const_checks_c = 0LL;
static const int64_t _module_const_checks_LOCAL_2222_SIZE = 0LL;
static const int64_t _module_const_checks_want = 60129542374LL;
static const int64_t _module_const_checks_total = 60129542374LL;
static const int64_t _module_const_checks_gold_word = 140733572282576LL;
static const int64_t _module_const_checks_actual_word = 140733572282576LL;

