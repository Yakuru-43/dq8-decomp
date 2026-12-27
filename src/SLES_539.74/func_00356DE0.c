// range: 0x356DE0 0x356E50
#include "common.h"

typedef struct {
    s32 count;
    s32 offsets[1];
} OffsetTable;

typedef struct {
    u8 pad0[0x28];
    s32 tableOffset;
} Archive;

extern char D_003D0920[];
void func_00300CB0(s32 arg0, char *file, s32 line);

static inline void *GetEntry(OffsetTable *table, s32 index) {
    if (index >= 0 && index < table->count) {
        return (char *)table + table->offsets[index];
    }
    func_00300CB0(0, D_003D0920, 0x6B);
    return NULL;
}

void *func_00356DE0(Archive *archive, s32 index) {
    OffsetTable *table = (OffsetTable *)((char *)archive + archive->tableOffset);

    if (table == NULL) {
        return NULL;
    }
    return GetEntry(table, index);
}
