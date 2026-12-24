// range: 0x33E940 0x33E980
#include "common.h"

extern char D_00453720[] __attribute__((section(".data")));
extern char *func_001340C0(char *, char *); /* strcpy */

s32 func_0033E940(char *dst) {
    if (dst != 0 && D_00453720[0] != 0) {
        func_001340C0(dst, D_00453720);
        return 1;
    }
    return 0;
}
