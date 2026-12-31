// range: 0x2678F0 0x267980
#include "common.h"

typedef struct Vec4 {
    f32 x, y, z, w;
} Vec4;

typedef struct Track {
    s32 unk0;
    s32 index;      /* 0x04 */
} Track;

typedef struct Motion {
    u8 unk0[0x40];
    Vec4 unk40;
    u8 unk50[0x64];
    Vec4 *work;     /* 0xB4 */
} Motion;

extern Vec4 D_00420700;     /* lower limit */
extern Vec4 D_003A7490;     /* upper limit */
extern void func_0013B760(Vec4 *value, Vec4 *rate, f32 step);     /* value += rate * step */
extern void func_0013DEF0(Vec4 *out, Vec4 *a, Vec4 *b);           /* max */
extern void func_0013DEA0(Vec4 *out, Vec4 *a, Vec4 *b);           /* min */

/* Steps the vector at 0x40 and its rate, then clamps it to its limits. */
void func_002678F0(Track *track, Motion *motion, f32 step) {
    Vec4 *rate = &motion->work[track->index];

    func_0013B760(&motion->unk40, rate, step);
    func_0013B760(rate, rate + 1, step);
    func_0013DEF0(&motion->unk40, &motion->unk40, &D_00420700);
    func_0013DEA0(&motion->unk40, &motion->unk40, &D_003A7490);
}
