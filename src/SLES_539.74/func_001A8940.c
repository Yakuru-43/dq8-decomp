// range: 0x1A8940 0x1A89C0
#include "common.h"

typedef struct {
    f32 x, y, z, w;
} Vec4;

typedef struct {
    char pad0[0x10];
    f32 scale10;
    f32 scale14;
    f32 scale18;
    char pad1C[0x14];
    s32 unk30;
    f32 scale34;
} Params;

typedef struct {
    char pad0[0x30];
    Vec4 unk30;
    Vec4 unk40;
    Vec4 unk50;
    Vec4 unk60;
    char pad70[0x10];
    f32 unk80;
} Work;

extern void func_0016E800(void *, s32);
extern void func_0013B790(Vec4 *, Vec4 *, f32);

s32 func_001A8940(Params *params, Work *work) {
    func_0016E800(&work->unk30, params->unk30);
    func_0013B790(&work->unk30, &work->unk30, params->scale10);
    func_0013B790(&work->unk40, &work->unk40, params->scale14);
    func_0013B790(&work->unk60, &work->unk40, params->scale18);
    work->unk80 *= params->scale34;
    return 0;
}
