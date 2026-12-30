// range: 0x27DE20 0x27DEB0
#include "common.h"

typedef struct {
    f32 x, y, z, w;
} Vec4;

typedef struct {
    Vec4 right; /* 0x00 */
    Vec4 up;    /* 0x10 */
    Vec4 front; /* 0x20 */
    Vec4 trans; /* 0x30 */
} Matrix;

f32 sqrtf(f32 x);

static inline void Normalize(Vec4 *v) {
    f32 inv = 1.0f / sqrtf(v->x * v->x + v->y * v->y + v->z * v->z);

    v->x *= inv;
    v->y *= inv;
    v->z *= inv;
    v->w = 0.0f;
}

static inline void Cross(Vec4 *out, Vec4 *a, Vec4 *b) {
    out->x = a->y * b->z - a->z * b->y;
    out->y = a->z * b->x - a->x * b->z;
    out->z = a->x * b->y - a->y * b->x;
    out->w = 0.0f;
}

/* Makes a matrix orthonormal again, keeping the direction of its second row. */
void func_0027DE20(Matrix *out, Matrix *in) {
    Matrix m = *in;

    Normalize(&m.up);
    Cross(&m.right, &m.up, &m.front);
    Normalize(&m.right);
    Cross(&m.front, &m.right, &m.up);
    m.trans.w = 1.0f;
    *out = m;
}
