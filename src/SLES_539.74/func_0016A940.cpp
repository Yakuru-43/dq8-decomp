// range: 0x16A940 0x16A9B0
#include "common.h"

extern "C" {

struct Entry {
    s32 state;                  /* 0x00 */
    u8 data[0x34];
    void *model;                /* 0x38 */

    bool IsFree() { return state == 0; }
};

struct EntryTable {
    u8 data[0x40D8];
    s32 count;                  /* 0x40D8 */
    Entry entries[1];           /* 0x40DC */

    Entry *Get(s32 index) {
        if (index >= 0 && index < count) {
            return &entries[index];
        }
        return NULL;
    }
};

void *func_0016A940(EntryTable *table, s32 index) {
    Entry *entry = table->Get(index);

    if (entry == NULL) {
        return NULL;
    }
    return entry->IsFree() != false ? NULL : entry->model;
}

}
