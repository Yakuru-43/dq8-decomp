// range: 0x003727D0 0x00372850
#include "common.h"

typedef struct {
    /* 0x00 */ u8 active;
    /* 0x02 */ s16 channel;
    /* 0x04 */ char pad_04[0xC];
    /* 0x10 */ f32 volume;
    /* 0x14 */ f32 fade;
    /* 0x18 */ f32 scale;
    /* 0x1C */ char pad_1C[0x4C];
    /* 0x68 */ s32 unk_68;
} Sound;

extern void func_0025B270(s16 channel);
extern void func_0025ACE0(s16 channel, f32 volume);

/* Clears unk_68, sends the sound's channel command 3 and sets its volume again. */
void func_003727D0(Sound *sound) {
    s16 channel;
    f32 volume;

    if (sound->active == 0) {
        return;
    }
    channel = sound->channel;
    sound->unk_68 = 0;
    func_0025B270(channel);
    volume = sound->fade;
    volume = sound->scale * (sound->volume * volume);
    if (-1.0f != volume) {
        func_0025ACE0(sound->channel, volume);
    }
}
