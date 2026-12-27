// range: 0x27F3D0 0x27F440
#include "common.h"

typedef struct {
    f32 v[4];
} Vec4;

typedef struct {
    u8 pad0[0x788];
    s32 unk788; /* 0x788 */
} Sched;

extern f32 D_003A7810[4]; /* { 128.0f, 128.0f, 128.0f, 128.0f } */

void func_0027F440(Sched *obj, s32 frames, void *src0, void *src1, void *vp0, Vec4 *colour, s32 mode);

/* func_0027F440 with the neutral colour. */
void func_0027F3D0(Sched *obj, s32 frames, void *src0, void *src1, void *vp0, s32 mode) {
    Vec4 colour;

    colour = *(Vec4 *)D_003A7810;
    func_0027F440(obj, frames, src0, src1, vp0, &colour, mode);
    obj->unk788 = 1;
}
