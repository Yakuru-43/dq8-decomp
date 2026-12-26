// range: 0x152970 0x1529E0
#include "common.h"

typedef struct {
    /* 0x0 */ s32 unk0;
    /* 0x4 */ s32 id;
    /* 0x8 */ s32 index;
} EntryData;

typedef struct Entry {
    /* 0x00 */ struct Entry *next;
    /* 0x04 */ u8 pad4[0xC];
    /* 0x10 */ EntryData data;
} Entry;

typedef struct {
    /* 0x00 */ s32 loaded;
    /* 0x04 */ u8 pad4[8];
    /* 0x0C */ char *table;
    /* 0x10 */ u8 pad10[0x34];
    /* 0x44 */ Entry *entries;
} Archive;

s32 func_001537A0(char *table, s32 index);

static inline s32 FindIndex(Archive *archive, s32 id) {
    Entry *entry;
    EntryData *data;

    for (entry = archive->entries; entry != NULL; entry = entry->next) {
        data = &entry->data;
        if (data->id == id) {
            return data->index;
        }
    }
    return -1;
}

static inline s32 GetData(Archive *archive, s32 index) {
    if (archive->loaded != 0) {
        return func_001537A0(archive->table, index);
    }
    return 0;
}

/* Look an entry up by id and return its data from the archive's table. */
s32 func_00152970(s32 unused, Archive *archive, s32 id) {
    if (archive == NULL) {
        return 0;
    }
    return GetData(archive, FindIndex(archive, id));
}
