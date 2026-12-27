// range: 0x34A6D0 0x34A730
#include "common.h"

extern char *func_0034AF50(s32 index);
extern void func_0022ADF0(char *texture, s32 x, s32 y, s32 w, s32 h, s32 u, s32 v, s32 alpha);

void func_0034A6D0(s32 x, s32 y) {
    char *texture = func_0034AF50(1);

    if (texture == NULL) {
        return;
    }
    func_0022ADF0(texture, x, y, 0x40, 0xE0, 0x10, 0x10, 0x80);
}
