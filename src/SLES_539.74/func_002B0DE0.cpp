// range: 0x2B0DE0 0x2B0E60
#include "common.h"

extern "C" {

struct Timer {
    s16 id;
    u16 minutes;
    u8 stopped;
    u8 field_5[3];
};

struct TimerOwner {
    u8 field_0[0x40];
    Timer timers[12];
};

extern f32 D_003E0F88; /* seconds since the last full minute */

/* Adds the elapsed seconds; each full minute ages every running timer by one. */
void func_002B0DE0(TimerOwner *owner, f32 seconds) {
    s32 i;

    D_003E0F88 += seconds;
    if (60.0f < D_003E0F88) {
        D_003E0F88 -= 60.0f;
        for (i = 0; i < 12; i++) {
            if ((owner->timers[i].id > 0) != false && owner->timers[i].stopped == 0 &&
                owner->timers[i].minutes < 0xFF) {
                owner->timers[i].minutes++;
            }
        }
    }
}

}
