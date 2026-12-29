// range: 0x172990 0x172A20
// flags: -flag divbyzerocheck
#include "common.h"

extern s32 D_00408940[16];                 /* volume of each channel */
extern void func_0024E8B0(s32 a0, s32 a1, s32 a2, s32 a3, s32 t0, s32 t1, s32 t2);

/* Play a sound, its volume scaled by the channel's own; a negative volume means full. */
void func_00172990(s32 channel, s32 arg1, s32 arg2, s32 arg3, s32 volume, s32 arg5)
{
    if (volume < 0) {
        volume = 0x7F;
    }
    if (channel >= 0 && channel < sizeof(D_00408940) / sizeof(D_00408940[0])) {
        volume = volume * D_00408940[channel] / 0x7F;
    }
    func_0024E8B0(0x1D, 0x5, channel, arg5, 0, arg3, volume);
}
