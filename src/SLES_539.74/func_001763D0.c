// range: 0x1763D0 0x176480
#include "common.h"

extern s32 D_003E03B8[2];
extern s32 D_003E03C0[2];
s32 func_0024E8B0(s32 id, s32 count, ...);

/* Sends a channel's two values to the sound driver (the first only when it changed)
 * and remembers them. */
void func_001763D0(s32 channel, s32 first, s32 second) {
    if (channel < 0 || channel >= 2) {
        return;
    }
    if (first != D_003E03B8[channel]) {
        func_0024E8B0(0x22, 2, channel, first);
    }
    func_0024E8B0(0x23, 2, channel, second);
    D_003E03B8[channel] = first;
    D_003E03C0[channel] = second;
}
