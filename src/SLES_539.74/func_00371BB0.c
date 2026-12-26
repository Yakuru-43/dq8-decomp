// range: 0x371BB0 0x371C10
#include "common.h"

typedef struct {
    /* 0x00 */ u8 active;
    /* 0x02 */ s16 channel;
    /* 0x04 */ char pad_04[0x20];
    /* 0x24 */ s8 unk_24;
    /* 0x25 */ char pad_25[0x3F];
    /* 0x64 */ s16 unk_64;
} S_sound;

void func_0025B3A0(s16 channel);

/* Stops the sound in the given slot (0 to 5). */
void func_00371BB0(S_sound **sounds, s32 index) {
    S_sound *sound;

    if (index >= 0 && index < 6) {
        sound = sounds[index];
    } else {
        sound = NULL;
    }
    if (sound == NULL) {
        return;
    }
    func_0025B3A0(sound->channel);
    sound->unk_24 = 0;
    sound->unk_64 = -1;
}
