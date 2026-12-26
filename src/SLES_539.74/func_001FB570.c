// range: 0x1FB570 0x1FB5E0
#include "common.h"

typedef struct {
    u8 pad0[0x6C];
    s32 field_6C;
    s32 field_70;
} Unk001FB570;

M2C_UNK func_001E9A30(Unk001FB570 *, f32 *);
M2C_UNK func_00151C90(s32, f32 *);
M2C_UNK func_0014A770(s32, f32 *);

void func_001FB570(Unk001FB570 *arg0) {
    f32 mtx1[16];
    f32 mtx2[16];

    if (arg0->field_6C != 0) {
        func_001E9A30(arg0, mtx1);
        func_00151C90(arg0->field_6C, mtx1);
    }
    if (arg0->field_70 != 0) {
        func_001E9A30(arg0, mtx2);
        func_0014A770(arg0->field_70, mtx2);
    }
}
