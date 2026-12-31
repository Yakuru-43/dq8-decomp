// range: 0x282660 0x282700
#include "common.h"

typedef struct {
    u8 pad0[0x24];
    f32 start; /* 0x24 */
    f32 end;   /* 0x28 */
} Motion;

typedef struct {
    u8 pad0[0xC];
    f32 frame;      /* 0xC */
    u8 pad10[0x4];
    Motion *motion; /* 0x14 */
    u8 pad18[0x8];
    f32 rate;       /* 0x20 */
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

/* Moves to a fraction (at most 1) of the motion; a frame whose fractional part is above a limit is made whole. */
void func_00282660(Player *player, f32 rate) {
    if (!(rate < 1.0f)) {
        rate = 1.0f;
    }
    player->frame = FrameAt(player->motion, rate);
    player->rate = rate;
}
