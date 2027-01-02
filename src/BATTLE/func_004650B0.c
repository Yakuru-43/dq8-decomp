// range: 0x4650B0 0x465160
#include "common.h"

typedef struct {
    f32 x, y, z, w;
} Vec4 __attribute__((aligned(16)));

typedef struct {
    /* 0x00 */ void *from;
    /* 0x04 */ void *to;
    /* 0x08 */ u8 unk8[0x80];
    /* 0x88 */ s32 active;
    /* 0x8C */ s32 unk8C;
    /* 0x90 */ s32 delay;
    /* 0x94 */ f32 time;
    /* 0x98 */ f32 step;
} Trail;

extern void func_1493E0(void *node, Vec4 *out);
extern void func_00465160(Trail *trail, Vec4 *from, Vec4 *to);

/* Move a trail between its two nodes, then count its delay and time down. */
void func_004650B0(Trail *trail) {
    Vec4 from;
    Vec4 to;

    if (trail->active == 0) {
        return;
    }
    if (trail->from == NULL || trail->to == NULL) {
        return;
    }
    func_1493E0(trail->from, &from);
    func_1493E0(trail->to, &to);
    func_00465160(trail, &from, &to);
    if (trail->delay > 0) {
        trail->delay--;
        return;
    }
    trail->time -= trail->step;
    if (trail->time <= 0.0f) {
        trail->active = 0;
    }
}
