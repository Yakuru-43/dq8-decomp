// range: 0x00481560 0x004815F0
// flags: -flag divbyzerocheck
#include "common.h"

/* A script argument record. */
typedef struct {
    /* 0x00 */ s16 type;
    /* 0x02 */ s16 size;
    /* 0x04 */ s32 value;
} Record;

typedef struct {
    /* 0x00 */ u8 pad0[8];
    /* 0x08 */ Record args;
} Command;

typedef struct {
    /* 0x00 */ u8 pad0[0xA0];
    /* 0xA0 */ s32 frame;
    /* 0xA4 */ u8 padA4[0x10];
    /* 0xB4 */ Command *command;
} Actor;

/* Script command: wait for a time given in 1/60 s, counted in 50 Hz frames; returns 2 while waiting, 0 when done. */
s32 func_00481560(void *self, Actor *actor) {
    Record *record;
    s32 frames;

    if (actor == NULL) {
        return 1;
    }
    if (actor->command == NULL) {
        return 1;
    }
    record = &actor->command->args;
    if (record == NULL) {
        return 1;
    }
    frames = record->value * 50 / 60;
    if (0 >= frames) {
        frames = 1;
    }
    if (frames <= actor->frame) {
        actor->frame = 0;
        return 0;
    }
    actor->frame++;
    return 2;
}
