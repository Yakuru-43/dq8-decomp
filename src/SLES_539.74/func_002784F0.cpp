// range: 0x2784F0 0x278570
#include "common.h"

extern "C" {

struct Channel {
    virtual void v_0x08(); /* vptr at 0x0 */
    virtual s32 Layout(s32 offset); /* slot 0xC: returns the size used */
};

struct ChannelLink {
    ChannelLink *next; /* 0x0 */
    Channel *channel;  /* 0x4 */
};

struct Motion {
    s32 unk0;
    ChannelLink *channels; /* 0x4 */
    s32 size;              /* 0x8 */
    u8 unkC[0x8];
    s32 extraOffset; /* 0x14 */
    u8 unk18[0x20];
    s32 hasExtra; /* 0x38 */
};

/* Gives every channel its offset and returns the total size. */
s32 func_002784F0(Motion *motion) {
    ChannelLink *link;
    s32 offset = 0;

    for (link = motion->channels; link != NULL; link = link->next) {
        offset += link->channel->Layout(offset);
    }
    if (motion->hasExtra != 0) {
        motion->extraOffset = offset;
        offset += 4;
    }
    motion->size = offset;
    return motion->size;
}

}
