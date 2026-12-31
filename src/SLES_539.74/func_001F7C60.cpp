// range: 0x1F7C60 0x1F7CF0
#include "common.h"

extern "C" {

struct EntrySlot {
    char *name;
    u8 pad4[0xC];
};

struct EntryList {
    u8 pad0[0x2A0];
    s32 count;
    EntrySlot entries[1];
};

s32 func_00133F78(char *a, char *b); /* strcmp */

/* Find the index of a named entry, -1 when there is none. */
s32 func_001F7C60(EntryList *list, char *name) {
    s32 i;
    char *entryName;
    bool empty;

    for (i = 0; i < list->count; i++) {
        entryName = list->entries[i].name;
        empty = !(entryName != 0);
        if (empty == false && func_00133F78(entryName, name) == 0) {
            return i;
        }
    }
    return -1;
}

}
