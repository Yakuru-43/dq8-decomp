// range: 0x372990 0x3729D0
#include "common.h"

typedef struct Sound {
    u8 pad0[2];
    s16 channel; /* 0x2 */
    u8 pad4[8];
    f32 volume;  /* 0xC */
} Sound;

extern const f32 D_003DF3B8 __attribute__((section(".sdata"))); /* 0.9f */
extern const f32 D_003DF4D4 __attribute__((section(".sdata"))); /* 0.01f */
extern void func_0025BB10(s16, f32);

void func_00372990(Sound *sound, f32 volume) {
    if (volume <= D_003DF4D4) {
        volume = D_003DF4D4;
    }
    if (D_003DF3B8 < volume) {
        volume = D_003DF3B8;
    }
    sound->volume = volume;
    func_0025BB10(sound->channel, sound->volume);
}
