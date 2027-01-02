// range: 0x257DC0 0x257E80
#include "common.h"

typedef struct Entry {
    s8 kind; /* 0x00 */
    s16 id;  /* 0x02 */
    u8 pad4[0xC];
} Entry; /* 0x10 */

typedef struct Slot {
    s32 id; /* 0x00 */
    u8 pad4[0xC];
    s16 count;      /* 0x10 */
    Entry *entries; /* 0x14 */
    u8 pad18[8];
} Slot; /* 0x20 */

extern char *func_001814D0(void);
extern s32 func_00308C70(char *party);
extern s32 func_002591B0(s32 id);
extern s32 func_00308AD0(char *party, s32 id);

/* the slot's entry of this kind for the party's current value, or NULL */
Entry *func_00257DC0(Slot *slot, s32 kind) {
    char *party = func_001814D0() + 0x470;
    s32 id;
    s32 i;

    if (func_00308C70(party) <= 0) {
        return NULL;
    }
    id = func_00308AD0(party, func_002591B0(-slot->id));
    if (id < 0) {
        return NULL;
    }
    for (i = 0; i < slot->count; i++) {
        Entry *entry = &slot->entries[i];

        if (id == entry->id && kind == entry->kind) {
            return entry;
        }
    }
    return NULL;
}
