// range: 0x1C3660 0x1C36A0
#include "common.h"

s32 func_001339E0(char *dst, const char *fmt, ...); /* sprintf-like */
extern char D_003C4728[];                           /* "%08d.mwv" */

s32 func_001C3660(char *dst, s32 id) {
    if (dst != NULL) {
        func_001339E0(dst, D_003C4728, id);
        return 1;
    }
    return 0;
}
