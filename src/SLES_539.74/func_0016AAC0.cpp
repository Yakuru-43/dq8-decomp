// range: 0x16AAC0 0x16AB30
#include "common.h"

extern "C" {

struct Entry {
    s32 state;                  /* 0x00 */
    u8 data[0x30];
    virtual void Reset();       /* vptr at 0x34, slot 0x8 */
    void *model;                /* 0x38 */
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

s32 func_0016AAC0(EntryTable *table, s32 index) {
    Entry *entry = table->Get(index);

    if (entry == NULL) {
        return 0;
    }
    entry->Reset();
    return 1;
}

}
