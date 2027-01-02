// range: 0x1FF980 0x1FFA40
#include "common.h"

typedef struct Matrix {
    f32 m[16];
} Matrix;

typedef struct Light {
    u8 unk0[0x10];
    f32 color[4];
    Matrix direction;
    Matrix colors;
} Light;

extern Light *D_003E0838;
extern f32 D_003A50C0[16];
extern f32 D_003A5100[16];
void func_0010AE08(Matrix *dst, Matrix *src);

/* Set the default ambient color and the two light matrices. */
void func_001FF980(void) {
    Matrix direction;
    Matrix colors;

    D_003E0838->color[0] = 100.0f;
    D_003E0838->color[1] = 100.0f;
    D_003E0838->color[2] = 100.0f;
    D_003E0838->color[3] = 128.0f;
    direction = *(Matrix *)D_003A50C0;
    colors = *(Matrix *)D_003A5100;
    func_0010AE08(&D_003E0838->direction, &direction);
    func_0010AE08(&D_003E0838->colors, &colors);
}
