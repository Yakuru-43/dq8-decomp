// range: 0x20BE00 0x20BE50
#include "common.h"

typedef struct {
    /* 0x00 */ char pad00[0x20];
    /* 0x20 */ f32 speed;
    /* 0x24 */ char pad24[0x9C];
} Entry; /* 0xC0 */

typedef struct {
    /* 0x0000 */ char pad0000[0x5610];
    /* 0x5610 */ Entry entries[3];
    /* 0x5850 */ char pad5850[0x24];
    /* 0x5874 */ s32 current;
} EntryOwner;

u8 func_0020BE00(EntryOwner *owner) {
    Entry *entry;

    if (owner->current < 0) {
        entry = NULL;
    } else {
        entry = &owner->entries[owner->current];
    }
    return 0.0f != entry->speed;
}
