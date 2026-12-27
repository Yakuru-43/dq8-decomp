// range: 0x0046C760 0x0046C7C0
#include "common.h"

typedef struct {
    /* 0x00 */ u8 pad0[0xA];
    /* 0x0A */ s16 unkA;
    /* 0x0C */ u8 padC[0x6];
    /* 0x12 */ s16 unk12;
} Data46C760;

typedef struct {
    /* 0x00 */ u8 pad0[0x18];
    /* 0x18 */ Data46C760 *unk18;
    /* 0x1C */ u8 pad1C[0x4];
    /* 0x20 */ void *unk20;
} Menu46C760;

extern s32 func_202530(void);
extern void func_370590(void *, s32);
extern void func_37AB80(s32, s32, s32);
extern void func_37CEE0(s32);

s32 func_0046C760(Menu46C760 *menu) {
    menu->unk18->unkA = func_202530() - 1;
    func_370590(menu->unk20, 0x28);
    func_37AB80(2, menu->unk18->unk12, 0);
    func_37CEE0(1);
    return 1;
}
