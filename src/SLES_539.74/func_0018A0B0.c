// range: 0x18A0B0 0x18A0E0
#include "common.h"

typedef struct {
    /* 0x00 */ s8 unk0;
    /* 0x01 */ s8 unk1;
    /* 0x02 */ u8 pad2[0xE];
    /* 0x10 */ f32 color[4];
    /* 0x20 */ s32 unk20;
} Unk69E0;

extern const f32 D_003DF384 __attribute__((section(".sdata"))); /* 0.95f */

void func_0018A0B0(Unk69E0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk20 = 1;
    arg0->unk1 = 0;
    arg0->color[0] = 1.0f;
    arg0->color[1] = 1.0f;
    arg0->color[2] = 1.0f;
    arg0->color[3] = D_003DF384;
}
