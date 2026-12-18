// range: 0x23F530 0x23F5B0
#include "common.h"

extern char *D_003E0B24;

s32 func_0023F530(char *arg0, s32 arg1) {
    f32 val;
    s32 *ptr;
    char *p;

    if (arg1 != 3) {
        return 0;
    }

    val = *(f32 *)(D_003E0B24 + 0x100);
    if (*(s32 *)(arg0 + 0) == 3) {
        ptr = *(s32 **)(arg0 + 4);
        *(f32 *)((char *)ptr + 4) = val;
    }

    val = *(f32 *)(D_003E0B24 + 0x104);
    p = arg0 + 8;
    if (*(s32 *)p == 3) {
        ptr = *(s32 **)(p + 4);
        *(f32 *)((char *)ptr + 4) = val;
    }

    val = *(f32 *)(D_003E0B24 + 0x108);
    if (*(s32 *)(arg0 + 0x10) == 3) {
        ptr = *(s32 **)(arg0 + 0x14);
        *(f32 *)((char *)ptr + 4) = val;
    }

    return 1;
}
