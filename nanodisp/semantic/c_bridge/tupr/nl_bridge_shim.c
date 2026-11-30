/* Exact scalar C implementation of the byte accessor used by the derived
 * tupr variant. char_at returns one unsigned byte of the UTF-8 string.
 * nanolang/docs/STDLIB.md:404. No array value or word table is involved. */
#include <stdint.h>

int64_t nl_str_byte(const char *s, int64_t i) {
    if (s == 0 || i < 0) return 0;
    return (int64_t)(unsigned char)s[i];
}
