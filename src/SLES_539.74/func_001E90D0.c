// range: 0x1E90D0 0x1E9140
#include "common.h"

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
    f32 unk38;
    s32 unk3C;
    s32 unk40;
    s32 unk44;
} Work;

extern const f32 D_003DF3F4 __attribute__((section(".sdata"))); /* 0.2f */

void func_001E90D0(Work *work) {
    work->unkC = 0;
    work->unk10 = 0;
    work->unk14 = -1;
    work->unk18 = 0;
    work->unk1C = 0;
    work->unk20 = 0;
    work->unk24 = 0;
    work->unk28 = 0;
    work->unk2C = -1;
    work->unk30 = 0;
    work->unk34 = 0;
    work->unk38 = D_003DF3F4;
    work->unk3C = 0;
    work->unk40 = 0;
    work->unk44 = 0;
    work->unk10 = 0;
    work->unk28 = 0;
    work->unk2C = -1;
    work->unk30 = 0;
    work->unk34 = 0;
    work->unk0 = 0;
    work->unk4 = -1;
    work->unk8 = 0;
}
