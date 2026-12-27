// range: 0x1EA0B0 0x1EA120
#include "common.h"

typedef struct {
    char pad0[0x1C0];
    s32 unk1C0;
    s32 unk1C4;
    s32 unk1C8;
    s32 unk1CC;
    s32 unk1D0;
    f32 unk1D4;
    f32 unk1D8;
    f32 unk1DC;
    f32 unk1E0;
    f32 unk1E4;
    f32 unk1E8;
    s32 unk1EC;
    s32 unk1F0[2];
} Work;

extern const f32 D_003A49E0[4];
extern const f32 D_003A49F0[4];
void func_001526D0(Work *);
void func_001E7EB0(void *);

void func_001EA0B0(Work *work) {
    func_001526D0(work);
    work->unk1C4 = 0;
    work->unk1C0 = 1;
    work->unk1C8 = 0;
    work->unk1D0 = 0;
    work->unk1D4 = -1.0f;
    work->unk1D8 = -1.0f;
    work->unk1DC = 0.0f;
    work->unk1E0 = 0.0f;
    work->unk1E4 = D_003A49E0[0];
    work->unk1E8 = D_003A49F0[0];
    work->unk1CC = 0;
    func_001E7EB0(work->unk1F0);
}
