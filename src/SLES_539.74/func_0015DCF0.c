// range: 0x15DCF0 0x15DD80
#include "common.h"

typedef struct {
    u8 pad0[0x36B0];
    void *lights;                   /* 0x36B0 */
} Scene;

extern Scene *D_003E0298;

extern f32 sqrtf(f32 x);
extern void func_00157540(void *set, s32 index, s128 *pos, f32 *color, f32 range);

/* Set a light of the current scene; its range grows with the brightest colour channel. */
void func_0015DCF0(s32 index, s128 *pos, f32 *color, f32 radius) {
    void *lights = D_003E0298->lights;
    f32 brightest;
    f32 extra;

    if (lights != NULL) {
        brightest = color[0] > color[1] ? (color[0] > color[2] ? color[0] : color[2])
                                        : (color[1] > color[2] ? color[1] : color[2]);
        extra = radius * sqrtf(brightest);
        func_00157540(lights, index, pos, color, 0.5f * (extra + radius));
    }
}
