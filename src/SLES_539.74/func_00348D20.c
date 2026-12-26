// range: 0x348D20 0x348D80
#include "common.h"

typedef struct Record {
    s16 id;
    char unk2[0x86];
} Record;

typedef struct RecordTable {
    s32 count;
    char unk4[0xC];
    Record records[1];
} RecordTable;

extern RecordTable *D_003E134C;

static inline Record *get_records(s32 *count) {
    if (D_003E134C == NULL) {
        return NULL;
    }
    *count = D_003E134C->count;
    return D_003E134C->records;
}

Record *func_00348D20(s32 id) {
    s32 count = 0;
    Record *record = get_records(&count);
    s32 i;

    if (record == NULL) {
        return NULL;
    }
    for (i = 0; i < count; i++, record++) {
        if (id == record->id) {
            return record;
        }
    }
    return NULL;
}
