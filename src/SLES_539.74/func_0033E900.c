// range: 0x33E900 0x33E940
#include "common.h"

extern char D_00453740[] __attribute__((section(".data")));
extern char *func_001340C0(char *, char *); /* strcpy */

s32 func_0033E900(char *dst) {
    if (dst != 0 && D_00453740[0] != 0) {
        func_001340C0(dst, D_00453740);
        return 1;
    }
    return 0;
}
