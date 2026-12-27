// range: 0x1EB260 0x1EB2D0
#include "common.h"

typedef struct {
    f32 x, y, z, w;
} Vec4;

typedef struct {
    char pad0[0x70];
    Vec4 unk70;
    char pad80[0x100];
    Vec4 unk180;
    Vec4 unk190;
} Work;

extern f32 D_003DF394;
extern Work *D_003E0758;
void func_0013B790(Vec4 *, Vec4 *, f32);
void func_0013B7B0(Vec4 *, Vec4 *, Vec4 *);

s32 func_001EB260(void) {
    Vec4 offset;

    if (D_003E0758->unk190.x < 0.0f) {
        func_0013B790(&offset, &D_003E0758->unk70, D_003DF394);
        func_0013B7B0(&D_003E0758->unk190, &D_003E0758->unk180, &offset);
        D_003E0758->unk190.w = 128.0f;
    }
    D_003E0758 = NULL;
    return 1;
}
