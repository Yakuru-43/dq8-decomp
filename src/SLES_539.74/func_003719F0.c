// range: 0x3719F0 0x371A60
#include "common.h"

typedef struct {
    /* 0x00 */ u8 active;
    /* 0x02 */ s16 channel;
} S_sound;

void func_0025ADC0(s16 channel);

static inline void SendCommand4(S_sound *sound) {
    if (sound->active == 0) {
        return;
    }
    func_0025ADC0(sound->channel);
}

/* Queues stream command 4 for the sound in the given slot (0 to 5), if it is active. */
void func_003719F0(S_sound **sounds, s32 index) {
    S_sound *sound;

    if (index >= 0 && index < 6) {
        sound = sounds[index];
    } else {
        sound = NULL;
    }
    if (sound == NULL) {
        return;
    }
    SendCommand4(sound);
}
