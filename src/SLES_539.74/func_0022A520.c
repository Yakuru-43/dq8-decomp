// range: 0x22A520 0x22A580
#include "common.h"

typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ s32 unk1C;
    /* 0x20 */ s32 unk20;
    /* 0x24 */ f32 unk24;
    /* 0x28 */ s32 unk28;
    /* 0x2C */ s32 unk2C;
    /* 0x30 */ f32 unk30;
    /* 0x34 */ f32 unk34;
    /* 0x38 */ s32 unk38;
    /* 0x40 */ u128 unk40;
    /* 0x50 */ s32 unk50;
    /* 0x54 */ s32 unk54;
} Work_0022A520;

extern const f32 D_003DF530 __attribute__((section(".sdata"))); /* -0.1f */
extern const f32 D_003DF3B8 __attribute__((section(".sdata"))); /* 0.9f */

/* puts a work block in its default state */
void func_0022A520(Work_0022A520 *work) {
    work->unk0 = 0;
    work->unk4 = 0;
    work->unk10 = 0;
    work->unkC = 0;
    work->unk8 = 0;
    work->unk18 = 0;
    work->unk28 = 0;
    work->unk20 = 0;
    work->unk24 = D_003DF530;
    work->unk30 = D_003DF3B8;
    work->unk34 = 1.0f;
    work->unk38 = 0;
    work->unk40 = 0;
    work->unk50 = 0x1E69D;
    work->unk54 = 0;
}
