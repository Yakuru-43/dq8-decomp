// range: 0x47B610 0x47B640
#include "common.h"

typedef struct {
    /* 0x000 */ u8 unk0[0x24C];
    /* 0x24C */ s32 unk24C;
    /* 0x250 */ s32 unk250;
    /* 0x254 */ s32 x;
    /* 0x258 */ s32 y;
    /* 0x25C */ s32 z;
} BattleWork;

void func_0047B610(BattleWork *work, s32 arg1, s32 arg2, f32 x, f32 y, f32 z) {
    work->unk24C = arg1;
    work->unk250 = arg2;
    work->x = x;
    work->y = y;
    work->z = z;
}
