// range: 0x466F90 0x467000
#include "common.h"

typedef struct {
    u8 pad0[0x20];
    void *archive;
} ShopMenu;

extern s32 func_00468350(void);
extern s32 func_24D5A0(s32 id);
extern void func_370C00(void *archive, char *name, s32 show);

extern char D_00473930[];
extern char D_00473940[];

/* Hide the entry that goes with the kind of the current item. */
s32 func_00466F90(ShopMenu *menu) {
    if (func_24D5A0(func_00468350()) == 1) {
        func_370C00(menu->archive, D_00473930, 0);
    } else {
        func_370C00(menu->archive, D_00473940, 0);
    }
    return 1;
}
