// range: 0x20BD70 0x20BE00
#include "common.h"

typedef struct {
    /* 0x00 */ char pad00[0x1C];
    /* 0x1C */ f32 level;
    /* 0x20 */ f32 speed;
    /* 0x24 */ f32 target;
    /* 0x28 */ char pad28[0x98];
} Entry; /* 0xC0 */

typedef struct {
    /* 0x0000 */ char pad0000[0x5610];
    /* 0x5610 */ Entry entries[3];
    /* 0x5850 */ char pad5850[0x24];
    /* 0x5874 */ s32 current;
} EntryOwner;

void func_0020BD70(EntryOwner *owner, f32 target, f32 seconds) {
    Entry *entry;

    if (owner->current < 0) {
        entry = NULL;
    } else {
        entry = &owner->entries[owner->current];
    }
    if (target < 0.0f) {
        target = 0.0f;
    }
    if (1.0f < target) {
        target = 1.0f;
    }
    entry->speed = (target - entry->level) / seconds / 30.0f;
    entry->target = target;
}
