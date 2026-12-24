// range: 0x376460 0x3764A0
#include "common.h"

typedef struct Window {
    u8 pad0[0x15C];
    char name[0x40]; /* 0x15C */
    s8 kind;         /* 0x19C */
    s32 unk1A0;      /* 0x1A0 */
} Window;

extern void func_003767C0(Window *, s32);

void func_00376460(Window *window) {
    func_003767C0(window, -9999);
    window->name[0] = 0;
    window->kind = 0;
    window->unk1A0 = 0;
}
