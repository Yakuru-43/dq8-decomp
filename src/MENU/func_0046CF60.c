// range: 0x46CF60 0x46D000
#include "common.h"

typedef struct {
    /* 0x00 */ u8 pad0[0x20];
    /* 0x20 */ void *unk20;
} Menu;

extern s16 D_003E1AC0;
extern char D_00479450[];
extern char D_00479478[];
extern void func_2D38E0(s32, s32, s32, s32);
extern void func_370C00(void *, void *, s32);

s32 func_0046CF60(Menu *menu, s32 arg1) {
    func_2D38E0(arg1, 0x2733, 0, -1);
    func_2D38E0(arg1, 0x2744, 0, -1);
    if (D_003E1AC0 == 0x102) {
        func_370C00(menu->unk20, D_00479450, 0);
    } else {
        func_370C00(menu->unk20, D_00479478, 0);
    }
    return 1;
}
