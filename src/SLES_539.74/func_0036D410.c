// range: 0x36D410 0x36D450
#include "common.h"

typedef struct Entry {
    s32 value; /* 0x0 */
    s32 key;   /* 0x4 */
} Entry;

typedef struct Owner {
    u8 pad0[0x58C];
    s32 count;        /* 0x58C */
    Entry entries[4]; /* 0x590 */
} Owner;

/* Appends an entry; ignored when the four slots are taken. */
void func_0036D410(Owner *owner, s32 key, s32 value) {
    if (owner->count >= 4) {
        return;
    }
    owner->entries[owner->count].value = value;
    owner->entries[owner->count].key = key;
    owner->count++;
}
