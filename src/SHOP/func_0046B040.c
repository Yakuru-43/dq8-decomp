// range: 0x46B040 0x46B0B0
#include "common.h"

typedef struct {
    u8 pad0[0x20];
    void *archive;
} ShopMenu;

extern char *D_003E0170;

extern void func_22AB50(s32);
extern void func_2D38E0(void *, s32 id, s32, s32);
extern void func_370C00(void *archive, char *name, s32 show);

s32 func_0046B040(ShopMenu *menu, void *arg1) {
    func_22AB50(0);
    func_2D38E0(arg1, 0x1F6B, 0, -1);
    func_2D38E0(arg1, 0x1F6C, 0, -1);
    func_370C00(menu->archive, D_003E0170, 1);
    return 1;
}
