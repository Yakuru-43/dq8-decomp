// range: 0x46D050 0x46D0C0
#include "common.h"

typedef struct {
    u8 pad0[0x20];
    void *archive;
} ShopMenu;

extern char *D_003E015C;

extern void func_0046A500(void);
extern void func_0046D0D0(s32);
extern s32 func_2B2400(void);
extern void func_370590(void *archive, s32);
extern void func_370C00(void *archive, char *name, s32 show);

void func_0046D050(ShopMenu *menu) {
    func_370590(menu->archive, 0x28);
    if (func_2B2400() < 2) {
        func_370C00(menu->archive, D_003E015C, 1);
    } else {
        func_0046D0D0(1);
        func_0046A500();
    }
}
