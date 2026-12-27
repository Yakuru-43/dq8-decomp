// range: 0x18D7D0 0x18D840
#include "common.h"

struct Entry {
    s32 type;
    u8 unk4[0x34];
    s32 data;

    bool IsType(s32 value) { return type == value; }
};

struct EntryTable {
    u8 unk0[0x5120];
    s16 count;
    Entry entries[1];

    Entry *GetEntry(s32 index) {
        if (index >= 0 && index < count) {
            return &entries[index];
        }
        return NULL;
    }
};

extern "C" {

s32 func_0018D7D0(EntryTable *table, s32 index) {
    Entry *entry = table->GetEntry(index);

    if (entry == NULL) {
        return 0;
    }
    if (entry->IsType(0) != false) {
        return 0;
    }
    return entry->data;
}

}
