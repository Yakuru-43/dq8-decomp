// range: 0x00469C90 0x00469CF0
#include "common.h"

typedef struct {
    /* 0x00 */ u8 pad0[0x18];
    /* 0x18 */ void *unk18;
    /* 0x1C */ u8 pad1C[0x4];
    /* 0x20 */ void *unk20;
} Menu469C90;

extern void func_22AB50(s32);
extern s32 func_3715B0(void *);
extern void func_370C00(void *, void *, s32);
extern void *D_004787B0[];

s32 func_00469C90(Menu469C90 *menu) {
    func_22AB50(0);
    func_370C00(menu->unk20, D_004787B0[func_3715B0(menu->unk18)], 1);
    return 1;
}
