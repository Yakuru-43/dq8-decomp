// range: 0x36D480 0x36D4B0
#include "common.h"

typedef struct Entry {
    u8 pad0[0x24];
    s32 unk24; /* 0x24 */
} Entry;

typedef struct Owner {
    u8 pad0[0x578];
    Entry *current; /* 0x578 */
} Owner;

/* 1 when there is a current entry and its unk24 is clear. */
s32 func_0036D480(Owner *owner) {
    Entry *entry = owner->current;

    if (entry != NULL) {
        return (u8)!entry->unk24;
    }
    return 0;
}
