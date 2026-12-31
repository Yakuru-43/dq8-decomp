// range: 0x348CA0 0x348D20
#include "common.h"

typedef struct Record {
    s16 id;
    char unk2[0x16];
    s32 unk18;
    char unk1C[0x6C];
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

static inline Record *find_record(s32 id) {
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

s32 func_00348CA0(s32 id) {
    Record *record = find_record(id);

    return record != NULL ? record->unk18 : 0x640;
}
