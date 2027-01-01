// range: 0x267980 0x267A30
#include "common.h"

typedef struct Vec4 {
    f32 v[4];
} Vec4;

typedef struct Track {
    s32 unk0;
    s32 index;      /* 0x04 */
} Track;

typedef struct Motion {
    u8 unk0[0x50];
    Vec4 unk50;
    u8 unk60[0x54];
    Vec4 *work;     /* 0xB4 */
} Motion;

extern void func_0013B760(Vec4 *value, Vec4 *rate, f32 step);     /* value += rate * step */

/* Steps the vector at 0x50 and its rate, then keeps the fraction of x and y. */
void func_00267980(Track *track, Motion *motion, f32 step) {
    Vec4 *rate = &motion->work[track->index];
    s32 i;

    func_0013B760(&motion->unk50, rate, step);
    func_0013B760(rate, rate + 1, step);
    for (i = 0; i < 2; i++) {
        motion->unk50.v[i] -= (f32)(s32)motion->unk50.v[i];
        rate->v[i] -= (f32)(s32)rate->v[i];
    }
}
