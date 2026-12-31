// range: 0x46CA80 0x46CAF0
#include "common.h"

typedef struct {
    u8 pad0[0x12];
    s16 kind;
} ShopParam;

typedef struct {
    u8 pad0[0x18];
    ShopParam *param;
    u8 pad1C[0x4];
    void *archive;
} ShopMenu;

extern char *D_003E0160;
extern char D_00473AF0[];

extern void func_22AB50(s32);
extern void func_370C00(void *archive, char *name, s32 show);

s32 func_0046CA80(ShopMenu *menu) {
    func_22AB50(0);
    if (menu->param->kind == 3) {
        func_370C00(menu->archive, D_00473AF0, 1);
    } else {
        func_370C00(menu->archive, D_003E0160, 1);
    }
    return 1;
}
