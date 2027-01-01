// range: 0x27E0A0 0x27E150
#include "common.h"

typedef struct Vec4 {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec4;

typedef struct Matrix {
    Vec4 row[4];
} Matrix;

static inline void Cross(Vec4 *out, Vec4 *a, Vec4 *b) {
    out->x = a->y * b->z - a->z * b->y;
    out->y = a->z * b->x - a->x * b->z;
    out->z = a->x * b->y - a->y * b->x;
}

/* Inverts the affine transform with axes a, b, c and the given position. */
void func_0027E0A0(Matrix *out, Vec4 *a, Vec4 *b, Vec4 *c, Vec4 *position) {
    Vec4 bc;
    Vec4 ca;
    Vec4 ab;
    f32 scale;

    Cross(&bc, b, c);
    Cross(&ca, c, a);
    Cross(&ab, a, b);
    scale = 1.0f / (bc.x * a->x + bc.y * a->y + bc.z * a->z);

    out->row[0].x = bc.x * scale;
    out->row[0].y = ca.x * scale;
    out->row[0].z = ab.x * scale;
    out->row[0].w = 0.0f;
    out->row[1].x = bc.y * scale;
    out->row[1].y = ca.y * scale;
    out->row[1].z = ab.y * scale;
    out->row[1].w = 0.0f;
    out->row[2].x = bc.z * scale;
    out->row[2].y = ca.z * scale;
    out->row[2].z = ab.z * scale;
    out->row[2].w = 0.0f;
    out->row[3].x = -(out->row[0].x * position->x + out->row[1].x * position->y + out->row[2].x * position->z);
    out->row[3].y = -(out->row[0].y * position->x + out->row[1].y * position->y + out->row[2].y * position->z);
    out->row[3].z = -(out->row[0].z * position->x + out->row[1].z * position->y + out->row[2].z * position->z);
    out->row[3].w = 1.0f;
}
