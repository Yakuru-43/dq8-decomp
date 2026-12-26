// range: 0x002E30D0 0x002E3130
#include "common.h"

typedef struct {
    u8 id;
    s8 unk1;
    s8 unk2;
    s8 unk3;
} Entry;

extern Entry D_003ABC50[];

/* Index of the entry with this id, 0xFFFF if the table has none. */
u16 func_002E30D0(u8 id) {
    u16 index = 0;
    Entry *entry = D_003ABC50;

    while (entry->id != 0 || entry->unk1 != 0 || entry->unk2 != 0) {
        s32 entryId = entry->id;

        if (id == (u8)entryId) {
            return index;
        }
        index++;
        entry++;
    }
    return 0xFFFF;
}
