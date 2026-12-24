// range: 0x371840 0x371890
#include "common.h"

typedef struct {
    /* 0x00 */ char pad_00[0x18];
    /* 0x18 */ f32 unk_18;
    /* 0x1C */ f32 unk_1C;
    /* 0x20 */ s32 unk_20;
} S_channel;

void func_00371840(S_channel **channels, s32 index) {
    S_channel *channel;

    if (index >= 0 && index < 6) {
        channel = channels[index];
    } else {
        channel = NULL;
    }
    if (channel == NULL) {
        return;
    }
    channel->unk_20 = 0;
    channel->unk_1C = -1.0f;
    channel->unk_18 = 1.0f;
}
