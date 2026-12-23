// range: 0x467190 0x4671B0
#include "common.h"

typedef struct {
    s8 unk0;
    s8 unk1;
    s16 unk2;
    f32 unk4;
    s32 unk8;
    s32 unkC;
} S_arg0;

void func_00467140(S_arg0 *);                        /* extern */

void func_00467190(S_arg0 *arg0) {
    arg0->unk2 = 0;
    arg0->unk8 = 0;
    arg0->unk0 = 0;
    arg0->unkC = 0;
    arg0->unk1 = 0;
    arg0->unk4 = 128.0f;
    func_00467140(arg0);
}
