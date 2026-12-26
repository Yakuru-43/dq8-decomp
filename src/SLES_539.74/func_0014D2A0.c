// range: 0x14D2A0 0x14D310
#include "common.h"

extern void func_0013B790(s128 *, s128 *, f32);

/* Reads the vector at +0x50, scaled by 256 when its format byte is 8. */
void func_0014D2A0(char **arg0, s128 *arg1) {
    char *p;
    s32 val;

    p = *arg0;
    if (p == NULL) {
        return;
    }
    *arg1 = *(s128 *)(p + 0x50);
    p = *arg0;
    if (p != NULL) {
        val = *(u8 *)(p + 0x12);
    } else {
        val = 0x20;
    }
    if (val == 8) {
        func_0013B790(arg1, arg1, 256.0f);
    }
}
