// range: 0x1704A0 0x170500
#include "common.h"

typedef struct {
    u8 pad0[0x120];
    u128 unk120;
    u8 pad130[0x60];
    s32 unk190;
    s32 unk194;
    u8 pad198[0x38];
    s32 unk1D0;
    u8 pad1D4[0xC];
    u128 unk1E0;
    s32 unk1F0;
    f32 unk1F4;
    f32 unk1F8;
    s32 unk1FC;
    u128 unk200;
    s32 unk210;
    s32 unk214;
    s32 unk218;
    s32 unk21C;
    u8 unk220;
    u8 pad221[3];
    s32 unk224;
    u8 pad228[0x1C];
    f32 unk244;
    f32 unk248;
    f32 unk24C;
} Work;

extern const f32 D_003DF3E8 __attribute__((section(".sdata")));

void func_001704A0(Work *work) {
    work->unk214 = 0;
    work->unk218 = 0;
    work->unk21C = 0;
    work->unk220 = 0;
    work->unk224 = 0;
    work->unk190 = 0;
    work->unk194 = 0;
    work->unk1D0 = 0;
    work->unk1E0 = 0;
    work->unk210 = 0;
    work->unk1FC = 0;
    work->unk200 = 0;
    work->unk120 = 0;
    work->unk1F8 = -1.0f;
    work->unk1F0 = -1;
    work->unk1F4 = -1.0f;
    work->unk244 = D_003DF3E8;
    work->unk24C = D_003DF3E8;
    work->unk248 = 3.0f;
}
