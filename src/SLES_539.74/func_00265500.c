// range: 0x265500 0x265550
#include "common.h"

typedef struct {
    char data[0x90];
} Entry;

typedef struct {
    char unk0[0xB60];
    Entry entries[4];
} Table;

extern Table D_0041EF40 __attribute__((section(".data")));

static inline Entry *GetEntry(Table *table, s32 index) {
    if (index >= 0 && index < 4) {
        return &table->entries[index];
    }
    return 0;
}

Entry *func_00265500(s32 index) {
    return GetEntry(&D_0041EF40, index);
}
