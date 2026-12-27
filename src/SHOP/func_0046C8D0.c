// range: 0x0046C8D0 0x0046C930
#include "common.h"

typedef struct {
    /* 0x00 */ u8 pad0[0xA];
    /* 0x0A */ s16 unkA;
    /* 0x0C */ u8 padC[0x6];
    /* 0x12 */ s16 unk12;
} Data46C8D0;

typedef struct {
    /* 0x00 */ u8 pad0[0x18];
    /* 0x18 */ Data46C8D0 *unk18;
    /* 0x1C */ u8 pad1C[0x4];
    /* 0x20 */ void *unk20;
} Menu46C8D0;

extern void func_370E00(void *, s32, s32);
extern s32 func_371490(Menu46C8D0 *);
extern void func_004697B0(s32, s32);

void func_0046C8D0(Menu46C8D0 *menu) {
    func_370E00(menu->unk20, menu->unk18->unkA, 0);
    if (func_371490(menu) != 0) {
        func_004697B0(menu->unk18->unk12, 0);
    }
}
