// range: 0x1EA5D0 0x1EA680
#include "common.h"

extern "C" {

struct Fader {
    s32 state;
    char pad4[0x10];
    s32 active;                     /* 0x14 */
    f32 level;                      /* 0x18: negative until the first update */
    f32 riseSpeed;                  /* 0x1C */
    f32 fallSpeed;                  /* 0x20 */
};

/* Move the level towards 1 (state 0) or 0 (other states). */
void func_001EA5D0(Fader *fader, f32 dt) {
    if (fader->active == 0) {
        return;
    }
    s32 idle = fader->state == 0;
    if (fader->level < 0.0f) {
        if (idle != 0) {
            fader->level = 1.0f;
        } else {
            fader->level = 0.0f;
        }
    }
    if (idle != 0) {
        fader->level += fader->riseSpeed * dt;
        if (fader->level > 1.0f) {
            fader->level = 1.0f;
        }
    } else {
        fader->level -= fader->fallSpeed * dt;
        if (fader->level <= 0.0f) {
            fader->level = 0.0f;
        }
    }
}

}
