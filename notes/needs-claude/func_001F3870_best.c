// range: 0x1F3870 0x1F3920
/* As a literal, pi gives the exact code but does not link (.lit4); see the note. */
#include "common.h"

typedef union {
    u128 q;
    f32 f[4];
} Vec;

typedef struct {
    u8 unk0[0xC];
    s8 mode;                        /* 0xC */
    u8 unkD;
    s8 uniform;                     /* 0xE */
} KeyInfo;

typedef struct {
    u8 unk0[0x60];
    KeyInfo info;                   /* 0x60 */
} Track;

typedef struct {
    Track *track;
    u8 unk4[0x1C];
    Vec value;                      /* 0x20 */
} Channel;

static inline void RadToDeg(Vec *v) {
    v->f[0] = 180.0f * v->f[0] / 3.1415927f;    /* D_003DF3D0 */
    v->f[1] = 180.0f * v->f[1] / 3.1415927f;
    v->f[2] = 180.0f * v->f[2] / 3.1415927f;
    *(s32 *)&v->f[3] = 0;
}

/* Read a channel's value; rotations are converted from radians to degrees. */
void func_001F3870(Channel *channel, Vec *out) {
    KeyInfo *info = &channel->track->info;

    out->q = channel->value.q;
    switch (info->mode) {
    case 1:
        break;
    case 2:
        RadToDeg(out);
        break;
    case 3:
        break;
    case 4:
        break;
    }
    if (info->uniform != 0) {
        out->f[1] = out->f[0];
        out->f[2] = out->f[0];
    }
}
