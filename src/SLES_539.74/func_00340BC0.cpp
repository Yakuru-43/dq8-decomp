// range: 0x340BC0 0x340C20
#include "common.h"

struct Record {
    s32 id;
};

struct Entry {
    u8 pad0[0x24];
    u16 flags;
};

extern "C" {

extern M2C_UNK D_004392A0 __attribute__((section(".data")));
Entry *func_002B0050(void *table, s32 id);

s32 func_00340BC0(Record **slot, u8 mask) {
    Record *record = *slot;
    Entry *entry = func_002B0050(&D_004392A0, (record != 0) != false ? record->id : -1);

    return entry != 0 ? (entry->flags & mask) != 0 : 0;
}

}  // extern "C"
