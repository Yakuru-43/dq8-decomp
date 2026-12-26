// range: 0x361AA0 0x361AE0
#include "common.h"

typedef struct {
    u8 pad0[2];
    /* 0x2 */ s16 unk2;
    /* 0x4 */ s16 unk4;
    u8 pad6[0x82];
} Work;

void func_00131188(void *dst, s32 value, s32 size);

void func_00361AA0(Work *work) {
    func_00131188(work, 0, sizeof(Work));
    work->unk4 = -1;
    work->unk2 = -1;
}
