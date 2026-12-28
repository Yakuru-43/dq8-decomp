// range: 0x46AE10 0x46AE80
#include "common.h"

typedef struct {
    u8 pad0[0x20];
    void *archive;
} ShopMenu;

extern char *D_003E016C;
extern char D_00473B70[];

extern s32 func_2B2400(void);
extern void func_0046B340(u32);
extern void func_370C00(void *archive, char *name, s32 show);

s32 func_0046AE10(ShopMenu *menu) {
    if (func_2B2400() < 2) {
        func_0046B340(0);
        func_370C00(menu->archive, D_003E016C, 0);
    } else {
        func_370C00(menu->archive, D_00473B70, 0);
    }
    return 1;
}
