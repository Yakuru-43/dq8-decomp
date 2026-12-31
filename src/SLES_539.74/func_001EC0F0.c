// range: 0x1EC0F0 0x1EC170
#include "common.h"

typedef struct {
    u8 unk0[0x188];
    s32 unk188;
    u8 unk18C[0x10];
    s32 unk19C;
    u8 unk1A0[0x14];
    s32 unk1B4;
    s32 unk1B8;
    s32 unk1BC;
    s32 unk1C0;
    s32 unk1C4;
    s32 unk1C8;
    s32 unk1CC[2];
    u8 unk1D4[0x3C];
} Work;

extern void func_00131188(void *, s32, s32);

/* Clears the work area, then sets its default values. */
void func_001EC0F0(Work *work) {
    s32 i;

    func_00131188(work, 0, sizeof(Work));
    work->unk188 = 4;
    work->unk19C = 1;
    work->unk1B4 = 1;
    work->unk1B8 = 1;
    work->unk1BC = 0;
    work->unk1C0 = 1;
    work->unk1C4 = 0;
    work->unk1C8 = 1;
    for (i = 0; i < 2; i++) {
        work->unk1CC[i] = 0;
    }
}
