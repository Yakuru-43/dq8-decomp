// range: 0x14AC20 0x14ACB0
#include "common.h"

typedef union {
    u128 q;
    f32 f[4];
    s32 i[4];
} Vec;

typedef struct {
    /* 0x00 */ u8 pad0[0x14];
    /* 0x14 */ Vec *position;
    /* 0x18 */ Vec *rotation;
    /* 0x1C */ Vec *scale;
    /* 0x20 */ u8 pad20[9];
    /* 0x29 */ s8 dirty;
    /* 0x2A */ u8 pad2A[0x36];
    /* 0x60 */ f32 matrix[16];
} Transform;

extern void func_0013D2B0(f32 *);

/* Reset a transform: identity matrix, origin, no rotation, unit scale. */
void func_0014AC20(Transform *self) {
    func_0013D2B0(self->matrix);
    if (self->position != NULL) {
        self->position->q = 0; /* the original stores $vf0, (0, 0, 0, 1) */
    }
    if (self->rotation != NULL) {
        self->rotation->q = 0;
        self->rotation->i[3] = 1;
    }
    if (self->scale != NULL) {
        self->scale->f[2] = 1.0f;
        self->scale->f[1] = 1.0f;
        self->scale->f[0] = 1.0f;
        self->scale->f[3] = 0.0f;
    }
    self->dirty = 1;
}
