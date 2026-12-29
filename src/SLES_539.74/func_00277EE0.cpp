// range: 0x277EE0 0x277F60
#include "common.h"

extern "C" {

struct Pose {
    s32 unk0;
    s32 serial; /* 0x4 */
    u8 unk8[0xB8];
    s32 unkC0;
    s32 unkC4;
    s32 unkC8;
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

/* Clears the pose, then lets every channel of the motion write into it. */
void func_00277EE0(Motion *motion, Pose *pose) {
    ChannelLink *link;

    func_0026A3C0(pose);
    pose->unkC8 = 0;
    pose->unkC0 = 0;
    pose->unkC4 = 0;
    func_0026A3C0(pose);
    pose->serial = func_00132D38();
    for (link = motion->channels; link != NULL; link = link->next) {
        link->channel->Apply(pose);
    }
}

}
