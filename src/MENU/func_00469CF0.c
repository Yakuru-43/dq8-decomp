// range: 0x00469CF0 0x00469D40
#include "common.h"

typedef struct {
    /* 0x00 */ u8 pad0[0xA];
    /* 0x0A */ s16 unkA;
} Data469CF0;

typedef struct {
    /* 0x00 */ u8 pad0[0x18];
    /* 0x18 */ Data469CF0 *unk18;
    /* 0x1C */ u8 pad1C[0x4];
    /* 0x20 */ void *unk20;
} Menu469CF0;

extern s32 func_370E00(void *, s32, s32);
extern s32 func_3715D0(Data469CF0 *);
extern void func_00469D90(s32, s32);

s32 func_00469CF0(Menu469CF0 *menu) {
    func_370E00(menu->unk20, menu->unk18->unkA, 0);
    func_00469D90(func_3715D0(menu->unk18), 0);
    return 1;
}
