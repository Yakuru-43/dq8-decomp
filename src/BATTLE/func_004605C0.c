// range: 0x4605C0 0x460600
#include "common.h"

typedef struct {
    s32 id; /* -1 ends the table */
    u8 pad4[0xC];
} Unk482C00;

extern Unk482C00 D_00482C00[];

/* The table entry with this id, or NULL. */
Unk482C00 *func_004605C0(s32 id) {
    Unk482C00 *entry;

    if (id < 0) {
        return NULL;
    }
    for (entry = D_00482C00; 0 <= entry->id; entry++) {
        if (id == entry->id) {
            return entry;
        }
    }
    return NULL;
}
