// range: 0x2E2BE0 0x2E2C60
#include "common.h"

extern char D_003CEB20[];
extern char D_003CEB50[];

s32 func_001339E0(char *dst, const char *fmt, ...); /* sprintf-like */

/* Write the name of font texture 0 (s3) or 1 (l3) to dst; 0 for any other kind. */
s32 func_002E2BE0(void *arg0, s32 kind, char *dst) {
    if (dst != NULL) {
        switch (kind) {
        case 0:
            func_001339E0(dst, D_003CEB20);
            break;
        case 1:
            func_001339E0(dst, D_003CEB50);
            break;
        default:
            return 0;
        }
        return 1;
    }
    return 0;
}
