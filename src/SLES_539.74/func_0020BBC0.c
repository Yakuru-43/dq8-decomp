// range: 0x20BBC0 0x20BBF0
#include "common.h"

typedef struct {
    /* 0x00 */ char pad00[0x2C];
    /* 0x2C */ s32 value;
    /* 0x30 */ char pad30[0x90];
} Entry; /* 0xC0 */

typedef struct {
    /* 0x0000 */ char pad0000[0x5610];
    /* 0x5610 */ Entry entries[3];
    /* 0x5850 */ char pad5850[0x24];
    /* 0x5874 */ s32 current;
} EntryOwner;

void func_0020BBC0(EntryOwner *owner, s32 value) {
    Entry *entry;

    if (owner->current < 0) {
        entry = NULL;
    } else {
        entry = &owner->entries[owner->current];
    }
    entry->value = value;
}
