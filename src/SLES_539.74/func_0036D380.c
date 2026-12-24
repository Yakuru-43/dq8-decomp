// range: 0x36D380 0x36D3B0
#include "common.h"

typedef struct Entry {
    s32 unk0;
    s8 index; /* 0x4 */
} Entry;

typedef struct Owner {
    u8 pad0[0x578];
    Entry *current; /* 0x578 */
} Owner;

void func_0036D3B0(Owner *owner, s32 value, s32 index);

/* func_0036D3B0 on the current entry, if there is one. */
void func_0036D380(Owner *owner, s32 value) {
    Entry *entry = owner->current;

    if (entry != NULL) {
        func_0036D3B0(owner, value, entry->index);
    }
}
