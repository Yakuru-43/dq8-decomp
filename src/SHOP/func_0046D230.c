// range: 0x46D230 0x46D2B0
#include "common.h"

typedef struct {
    u8 pad0[0x10];
    s16 item;
} ShopCursor;

typedef struct {
    u8 pad0[0x18];
    ShopCursor *cursor;
    u8 pad1C[0x4];
    void *archive;
} ShopMenu;

extern char *D_003E015C;
extern char *D_003E0168;

extern void func_22A920(s32);
extern void func_22AB50(s32);
extern void func_370C00(void *archive, char *name, s32 show);
extern void func_0046A890(s32, s32 item);
extern s32 func_0046DD40(void);

/* Pass on the current item, then show the window for this kind of shop. */
s32 func_0046D230(ShopMenu *menu) {
    func_22AB50(0);
    func_0046A890(0, menu->cursor->item);
    func_22A920(0);
    if (func_0046DD40() != 2) {
        func_370C00(menu->archive, D_003E015C, 1);
    } else {
        func_370C00(menu->archive, D_003E0168, 1);
    }
    return 1;
}
