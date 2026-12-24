// range: 0x00469790 0x004697E0
#include "common.h"

typedef struct {
    /* 0x00 */ u8 pad0[0xA];
    /* 0x0A */ s16 unkA;
    /* 0x0C */ u8 padC[0x6];
    /* 0x12 */ s16 unk12;
} Data469790;

typedef struct {
    /* 0x00 */ u8 pad0[0x18];
    /* 0x18 */ Data469790 *unk18;
    /* 0x1C */ u8 pad1C[0x4];
    /* 0x20 */ void *unk20;
} Menu469790;

extern s32 func_370E00(void *, s32, s32);
extern void func_004699A0(s32, s32);

s32 func_00469790(Menu469790 *menu) {
    func_370E00(menu->unk20, menu->unk18->unkA, 0);
    func_004699A0(menu->unk18->unk12, 0);
    return 1;
}
