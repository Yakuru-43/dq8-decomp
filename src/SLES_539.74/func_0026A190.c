// range: 0x26A190 0x26A240
#include "common.h"

typedef struct Vec4 {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec4;

typedef struct Matrix {
    Vec4 row[4];
} Matrix;

typedef struct Motion {
    u8 unk0[0x10];
    Vec4 base[4];     /* 0x10 */
    Vec4 unk50;
    Vec4 offset[4];   /* 0x60 */
} Motion;

typedef struct Pose {
    Matrix matrix;
    Vec4 scale;       /* 0x40 */
} Pose;

extern void func_0013B7B0(Vec4 *, Vec4 *, Vec4 *);
extern void func_0013B6D0(Vec4 *, Vec4 *, Vec4 *);
extern void func_0013B620(Matrix *matrix, Vec4 *axisZ, Vec4 *axisY, Vec4 *position);
extern void func_0013D140(Matrix *out, Matrix *a, Matrix *b);

/* Combines each base vector with its offset and applies the result to a pose. */
void func_0026A190(Motion *motion, Pose *out, Pose *in) {
    Matrix matrix;
    Vec4 scale;
    Vec4 position;
    Vec4 axisY;
    Vec4 axisZ;

    func_0013B7B0(&position, &motion->base[0], &motion->offset[0]);
    func_0013B7B0(&axisY, &motion->base[1], &motion->offset[1]);
    func_0013B6D0(&axisZ, &motion->base[2], &motion->offset[2]);
    func_0013B620(&matrix, &axisZ, &axisY, &position);
    func_0013B6D0(&scale, &motion->base[3], &motion->offset[3]);
    func_0013D140(&out->matrix, &in->matrix, &matrix);
    func_0013B6D0(&out->scale, &in->scale, &scale);
}
