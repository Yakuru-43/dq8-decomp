// range: 0x282700 0x2827B0
#include "common.h"

typedef struct {
    u8 pad0[0x24];
    f32 start; /* 0x24 */
    f32 end;   /* 0x28 */
} Motion;

typedef struct {
    u8 pad0[0x8];
    f32 frame;      /* 0x8 */
    u8 padC[0x8];
    Motion *motion; /* 0x14 */
    u8 pad18[0x4];
    f32 rate;       /* 0x1C */
} Player;

extern f32 D_003DF3BC;
extern f32 D_003DF3E4;

static inline f32 FrameAt(Motion *motion, f32 rate) {
    f32 frame;
    f32 rest;

    if (motion == NULL) {
        return 0.0f;
    }
    frame = motion->start + rate * (motion->end - motion->start);
    rest = frame - (f32)(s32)frame;
    rest = rest < 0.0f ? -rest : rest;
    if (!(rest <= D_003DF3E4)) {
        frame = (f32)(s32)(D_003DF3BC + frame);
    }
    return frame;
}

static inline f32 Clamp01(f32 value) {
    if (value <= 0.0f) {
        return 0.0f;
    }
    if (value < 1.0f) {
        return value;
    }
    return 1.0f;
}

/* Starts at a fraction (0 to 1) of the motion; a frame whose fractional part is above a limit is made whole. */
void func_00282700(Player *player, f32 rate) {
    rate = Clamp01(rate);
    player->frame = FrameAt(player->motion, rate);
    player->rate = rate;
}
