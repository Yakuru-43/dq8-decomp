// range: 0x21B230 0x21B2F0
#include "common.h"

extern s16 D_003E0970;
extern u8 D_00415A40[];
extern s32 D_00415D40[4];

void func_0021FD90(void *);
void *func_0015F490(void);
void *func_00201C90(void);
void func_001419A0(void *draw, s32 index, f32 alpha);
s32 func_00220260(void *, s32);
void func_00221F50(s32);

void func_0021B230(void) {
    void *draw;
    s32 i;

    switch (D_003E0970) {
    case 5:
        func_0021FD90(D_00415A40);
        draw = func_0015F490();
        func_001419A0(draw, M2C_FIELD(func_00201C90(), s16 *, 0x60), 1.0f);
        for (i = 0; D_00415D40[i] != 0; i++) {
            if (func_00220260(D_00415A40, D_00415D40[i])) {
                func_00221F50(D_00415D40[i]);
            }
        }
        break;
    }
}
