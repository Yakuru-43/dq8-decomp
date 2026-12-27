// range: 0x00164060 0x001640D0
#include "common.h"

typedef struct {
    /* 0x000 */ u32 now;
    /* 0x004 */ u32 old;
    /* 0x008 */ s32 hold[32];
    /* 0x088 */ s32 repeat[32];
    /* 0x108 */ s32 release[32];
} PadButtons;

typedef struct {
    /* 0x00 */ u8 pad0[0xD0];
    /* 0xD0 */ PadButtons buttons;
} Pad;

/* Clears the state of every button. */
void func_00164060(Pad *pad) {
    PadButtons *buttons = &pad->buttons;
    s32 i;
    u32 mask;

    mask = 1;
    for (i = 0; i < 32; i++) {
        if ((u64)mask != 0) {
            buttons->now &= ~mask;
            buttons->old &= ~mask;
            buttons->hold[i] = 0;
            buttons->repeat[i] = 0;
            buttons->release[i] = 0;
        }
        mask <<= 1;
    }
}
