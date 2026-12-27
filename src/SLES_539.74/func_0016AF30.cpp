// range: 0x16AF30 0x16AFA0
#include "common.h"

extern "C" {

struct Entry {
    s32 state;                  /* 0x00 */
    u8 data[0x34];
    void *model;                /* 0x38 */

    bool IsFree() { return state == 0; }
};

struct EntryTable {
    u8 data[0x3860];
    s32 count;                  /* 0x3860 */
    Entry entries[1];           /* 0x3864 */

    Entry *Get(s32 index) {
        if (index >= 0 && index < count) {
            return &entries[index];
        }
        return NULL;
    }
};

void *func_0016AF30(EntryTable *table, s32 index) {
    Entry *entry = table->Get(index);

    if (entry == NULL) {
        return NULL;
    }
    return entry->IsFree() != false ? NULL : entry->model;
}

}
