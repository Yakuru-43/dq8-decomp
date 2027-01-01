// range: 0x2F5EC0 0x2F5F70
#include "common.h"

typedef struct {
    u8 pad_0000[0xFC];
    /* 0x00FC */ s32 step;
    u8 pad_0100[0xC];
    /* 0x010C */ s32 index;
    /* 0x0110 */ s32 kinds[18];
    u8 pad_0158;
    /* 0x0159 */ u8 state;
    u8 pad_015A[0x33];
    /* 0x018D */ u8 busy;
    /* 0x018E */ u8 advance;
    u8 pad_018F;
    /* 0x0190 */ f32 remaining;
    u8 pad_0194[0x1008];
    /* 0x119C */ s32 current;
    /* 0x11A0 */ s32 target;
    u8 pad_11A4[0x18];
    /* 0x11BC */ s32 timer;
} Entry;

/* Moves the entry on to its next step, when one was requested. */
void func_002F5EC0(Entry *entry) {
    if (entry->advance == 0) {
        return;
    }
    entry->advance = 0;
    entry->index++;
    entry->kinds[0] = 0;
    entry->timer = 0;
    entry->remaining -= 1.0f;
    if (entry->state == 9 || entry->state == 2) {
        if (entry->index > 0 && entry->kinds[entry->index] == 3) {
            entry->target = entry->current - entry->step;
        }
    } else {
        entry->target = entry->current - entry->step;
    }
    entry->busy = 0;
}
