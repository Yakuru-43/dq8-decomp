// range: 0x230B70 0x230C30
#include "common.h"

typedef struct {
    /* 0x00 */ u128 pos;
    /* 0x10 */ u128 *points;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s32 active;
    /* 0x1C */ s32 count;
    /* 0x20 */ u128 unk20;
    /* 0x30 */ u128 unk30;
    /* 0x40 */ f32 length;
} Trail;

extern void func_0013B7B0(u128 *dst, u128 *a, u128 *b);
extern f32 func_0013D3E0(u128 *v);

/* lays the trail's points out from pos, one step apart */
void func_00230B70(Trail *trail, u128 *pos, u128 *step) {
    s32 i;

    if (trail->count <= 0) {
        return;
    }
    if (trail == NULL) {
        return;
    }
    if (trail->points == NULL) {
        return;
    }
    trail->pos = *pos;
    trail->points[0] = *pos;
    for (i = 1; i < trail->count; i++) {
        func_0013B7B0(&trail->points[i], &trail->points[i - 1], step);
    }
    trail->length = func_0013D3E0(step);
    trail->active = 1;
}
