// range: 0x34A8A0 0x34A920
#include "common.h"

extern char *func_0034AF50(s32 index);
extern void func_0022ADF0(char *texture, s32 x, s32 y, s32 w, s32 h, s32 u, s32 v, s32 alpha);
extern s8 D_003E0020[8];

void func_0034A8A0(s32 x, s32 y, s32 index) {
    char *texture = func_0034AF50(1);

    if (texture != NULL) {
        func_0022ADF0(texture, x, y, D_003E0020[index], 0xF0, 0x10, 0x10, 0x80);
    }
}
