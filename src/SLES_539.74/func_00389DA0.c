// range: 0x389DA0 0x389DF0
// flags: -flag divbyzerocheck
#include "common.h"

/* Store a duration given in 60 Hz frames as 50 Hz frames, at least one. */
void func_00389DA0(char *arg0, s32 frames) {
    s32 t;

    if (0 < frames) {
        t = frames * 50 / 60;
        *(s16 *)(arg0 + 4) = (0 < t) ? t : 1;
    }
}
