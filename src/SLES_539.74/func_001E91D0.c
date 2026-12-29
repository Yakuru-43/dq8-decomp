// range: 0x1E91D0 0x1E9250
#include "common.h"

typedef struct {
    u8 unk0[0x24];
    f32 start;                      /* 0x24 */
    f32 end;                        /* 0x28 */
    s32 unk2C;
} Entry;

typedef struct {
    s32 unk0;
    s32 count;
    Entry *entries;
} Table;

static inline s32 HasEntry(Table *table, s32 index) {
    if (table->entries == NULL) {
        return 0;
    }
    if (index >= 0 && index < table->count) {
        return 1;
    }
    return 0;
}

static inline Entry *GetEntry(Table *table, s32 index) {
    return HasEntry(table, index) ? &table->entries[index] : NULL;
}

/* Value at `rate` between the start and the end of an entry. */
f32 func_001E91D0(Table *table, s32 index, f32 rate) {
    Entry *entry = GetEntry(table, index);

    if (entry != NULL) {
        return entry->start + rate * (entry->end - entry->start);
    }
    return 0.0f;
}
