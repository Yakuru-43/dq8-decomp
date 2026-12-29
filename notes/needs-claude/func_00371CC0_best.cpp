// range: 0x00371CC0 0x00371D40
#include "common.h"

struct Sound {
    /* 0x00 */ u8 active;
    /* 0x02 */ s16 channel;
    /* 0x04 */ char pad_04[0x8];
    /* 0x0C */ f32 pan;
};

struct SoundSet {
    /* 0x00 */ Sound *sounds[6];

    Sound *GetSound(s32 index) {
        if (index >= 0 && index < 6) {
            return sounds[index];
        }
        return NULL;
    }
};

static const f32 kMin = 0.01f; /* D_003DF3A8 */
static const f32 kMax = 0.9f;  /* D_003DF3B8 */

extern "C" {

void func_0025BB10(s16 channel, f32 pan);

/* Sets the clamped value at 0xC of the sound in the given slot (0 to 5). */
void func_00371CC0(SoundSet *set, s32 index, f32 pan) {
    Sound *sound = set->GetSound(index);

    if (sound != NULL) {
        if (pan <= kMin) {
            pan = kMin;
        }
        if (kMax < pan) {
            pan = kMax;
        }
        sound->pan = pan;
        func_0025BB10(sound->channel, sound->pan);
    }
}

}
