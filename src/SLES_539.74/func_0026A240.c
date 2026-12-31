// range: 0x26A240 0x26A2D0
#include "common.h"

typedef struct Vec4 {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec4;

typedef struct Motion {
    u8 unk0[0x10];
    Vec4 base[4];     /* 0x10 */
    Vec4 unk50;
    Vec4 offset[4];   /* 0x60 */
} Motion;

extern void func_0013B7B0(Vec4 *, Vec4 *, Vec4 *);
extern void func_0013B6D0(Vec4 *, Vec4 *, Vec4 *);
extern void func_0013B620(void *matrix, Vec4 *axisZ, Vec4 *axisY, Vec4 *position);

/* Combines each base vector with its offset; the first three build the matrix. */
void func_0026A240(Motion *motion, void *matrix, Vec4 *out) {
    Vec4 position;
    Vec4 axisY;
    Vec4 axisZ;

    func_0013B7B0(&position, &motion->base[0], &motion->offset[0]);
    func_0013B7B0(&axisY, &motion->base[1], &motion->offset[1]);
    func_0013B6D0(&axisZ, &motion->base[2], &motion->offset[2]);
    func_0013B620(matrix, &axisZ, &axisY, &position);
    func_0013B6D0(out, &motion->base[3], &motion->offset[3]);
}
