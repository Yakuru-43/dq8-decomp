// range: 0x371890 0x371900
#include "common.h"

typedef struct {
    /* 0x00 */ char pad_00[0x14];
    /* 0x14 */ f32 unk_14;
    /* 0x18 */ f32 unk_18;
    /* 0x1C */ f32 unk_1C;
    /* 0x20 */ f32 unk_20;
} S_channel;

/* Fades a channel (0 to 5) to `target` over `seconds`: the step is per 1/50 s frame. */
void func_00371890(S_channel **channels, s32 index, f32 target, f32 seconds) {
    S_channel *channel;

    if (index >= 0 && index < 6) {
        channel = channels[index];
    } else {
        channel = NULL;
    }
    if (channel == NULL) {
        return;
    }
    channel->unk_1C = target;
    channel->unk_20 = (target - channel->unk_14) / seconds / 50.0f;
}
