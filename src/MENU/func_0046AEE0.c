// range: 0x46AEE0 0x46AF50
#include "common.h"

typedef struct {
    u8 pad0[0xA];
    s16 window;
    u8 padC[0x6];
    s16 sound;
} MenuParam;

typedef struct {
    u8 pad0[0x18];
    MenuParam *param;
    u8 pad1C[0x4];
    void *archive;
} MenuState;

extern void func_370E00(void *archive, s32 id, s32 show);
extern s32 func_3713C0(MenuState *menu, s32);
extern void func_37AB80(s32, s32, s32);
extern void func_37C720(s32);

s32 func_0046AEE0(MenuState *menu) {
    func_370E00(menu->archive, menu->param->window, 0);
    if (func_3713C0(menu, 1) == 0) {
        return 1;
    }
    func_37AB80(3, menu->param->sound, 0);
    func_37C720(menu->param->sound);
    return 1;
}
