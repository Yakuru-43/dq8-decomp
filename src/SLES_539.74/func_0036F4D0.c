// range: 0x36F4D0 0x36F550
#include "common.h"

s32 func_00370500(void);
s32 func_002FEFC0(char *src, char *dst);
char *func_001340C0(char *dst, char *src);
u32 func_001341D8(char *);

/* Copies src to dst, converted when the language is 3; returns the length. */
s32 func_0036F4D0(char *src, char *dst) {
    if (src == NULL || dst == NULL) {
        return 0;
    }
    if (func_00370500() == 3) {
        return func_002FEFC0(src, dst);
    }
    func_001340C0(dst, src);
    return func_001341D8(dst);
}
