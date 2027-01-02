// range: 0x371C10 0x371CC0
#include "common.h"

typedef struct {
    /* 0x00 */ u8 active;
    /* 0x02 */ s16 channel;
    /* 0x04 */ char pad_04[0x20];
    /* 0x24 */ char name[0x40];
    /* 0x64 */ s16 unk_64;
} S_sound;

extern void func_001618F0(char *name, char *path);
extern s32 func_0025B500(s16 channel, char *path);
extern s32 func_0025B5A0(s16 channel, char *path);
extern char *func_001340C0(char *dst, char *src);

/* Starts the named file on the sound in the given slot (0 to 5). */
s32 func_00371C10(S_sound **sounds, s32 index, char *name, s32 mode) {
    char path[0x100];
    S_sound *sound;
    s32 result;

    if (index >= 0 && index < 6) {
        sound = sounds[index];
    } else {
        sound = NULL;
    }
    if (sound == NULL) {
        return 0;
    }
    func_001618F0(name, path);
    if (mode != 0) {
        result = func_0025B500(sound->channel, path);
    } else {
        result = func_0025B5A0(sound->channel, path);
    }
    func_001340C0(sound->name, name);
    sound->unk_64 = -1;
    return result;
}
