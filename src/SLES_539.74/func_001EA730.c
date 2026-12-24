// range: 0x1EA730 0x1EA770
#include "common.h"

typedef struct Fader {
    s32 state;
    s32 unk4;
    f32 unk8;
    f32 unkC;
    f32 unk10;
    f32 unk14;
    f32 step;
    f32 unk1C;
    f32 unk20;
} Fader;

extern const f32 D_003A49E0[4];
extern const f32 D_003A49F0[4];

void func_001EA730(Fader *fader) {
    fader->state = 0;
    fader->unk8 = 0.0f;
    fader->unkC = -1.0f;
    fader->unk10 = -1.0f;
    fader->unk14 = 0.0f;
    fader->step = 0.0f;
    fader->unk1C = D_003A49E0[0];
    fader->unk20 = D_003A49F0[0];
    fader->unk4 = 0;
}
