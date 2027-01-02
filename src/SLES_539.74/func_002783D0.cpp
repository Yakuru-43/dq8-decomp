// range: 0x2783D0 0x278480
#include "common.h"

extern "C" {

struct Pose;

struct Channel {
    virtual void v_0x08(); /* vptr at 0x0 */
    virtual void v_0x0C();
    virtual void v_0x10();
    virtual void v_0x14();
    virtual void Blend(Pose *pose);             /* slot 0x18 */
    virtual void Advance(f32 time, Pose *pose); /* slot 0x1C */
};

struct ChannelLink {
    ChannelLink *next; /* 0x0 */
    Channel *channel;  /* 0x4 */
};

struct Motion {
    u8 unk0[0xC];
    ChannelLink *timed;   /* 0xC */
    ChannelLink *blended; /* 0x10 */
};

void func_0026A380(Pose *pose);

/* Advances the timed channels, then blends the others into a prepared pose. */
void func_002783D0(Motion *motion, Pose *pose, f32 time) {
    ChannelLink *link;

    for (link = motion->timed; link != NULL; link = link->next) {
        link->channel->Advance(time, pose);
    }
    if (motion->blended) {
        func_0026A380(pose);
        for (link = motion->blended; link != NULL; link = link->next) {
            link->channel->Blend(pose);
        }
    }
}

}
