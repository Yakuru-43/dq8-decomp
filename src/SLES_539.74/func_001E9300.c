// range: 0x1E9300 0x1E9360
#include "common.h"

typedef struct Record {
    char unk0[0x30];
} Record;

typedef struct RecordTable {
    s32 unk0;
    s32 count;
    Record *records;
} RecordTable;

static inline s32 HasRecord(RecordTable *table, s32 index) {
    if (table->records == NULL) {
        return 0;
    }
    if (index >= 0 && index < table->count) {
        return 1;
    }
    return 0;
}

Record *func_001E9300(RecordTable *table, s32 index) {
    if (HasRecord(table, index)) {
        return &table->records[index];
    }
    return NULL;
}
