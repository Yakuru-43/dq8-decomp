// range: 0x46CAF0 0x46CB60
#include "common.h"

typedef struct {
    u8 pad0[0xA];
    s16 window;
    u8 padC[0x6];
    s16 kind;
} ShopParam;

typedef struct {
    u8 pad0[0x18];
    ShopParam *param;
    u8 pad1C[0x4];
    void *archive;
} ShopMenu;

extern void func_0046A4C0(void);
extern void func_0046CC10(s32 kind, s32);
extern s32 func_370E00(void *archive, s32 id, s32 show);
extern s32 func_3713C0(ShopMenu *menu, s32);

static inline void UpdateWindow(ShopMenu *menu) {
    func_370E00(menu->archive, menu->param->window, 0);
    if (func_3713C0(menu, 1) == 0) {
        return;
    }
    func_0046CC10(menu->param->kind, 0);
    func_0046A4C0();
}

s32 func_0046CAF0(ShopMenu *menu) {
    UpdateWindow(menu);
    return 1;
}
