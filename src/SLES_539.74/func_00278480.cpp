// range: 0x278480 0x2784F0
#include "common.h"

extern "C" {

struct Pose {
    s32 unk0;
    s32 serial; /* 0x4 */
};

struct Channel {
    virtual void v_0x08(); /* vptr at 0x0 */
    virtual void v_0x0C();
    virtual void Apply(Pose *pose); /* slot 0x10 */
};

struct ChannelLink {
    ChannelLink *next; /* 0x0 */
    Channel *channel;  /* 0x4 */
};

struct Motion {
    s32 unk0;
    ChannelLink *channels; /* 0x4 */
};

void func_0026A3C0(Pose *pose);
s32 func_00132D38(void);

/* Resets the pose, then lets every channel of the motion write into it. */
void func_00278480(Motion *motion, Pose *pose) {
    ChannelLink *link;

    func_0026A3C0(pose);
    pose->serial = func_00132D38();
    for (link = motion->channels; link != NULL; link = link->next) {
        link->channel->Apply(pose);
    }
}

}
