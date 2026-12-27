// range: 0x2EF460 0x2EF4D0
#include "common.h"

typedef struct {
    u16 id;
    u16 size;
} ChunkEntry;

typedef struct {
    u16 unk0;
    ChunkEntry entries[1];
} ChunkData;

typedef struct {
    s16 count;
    ChunkData data;
} ChunkTable;

typedef struct {
    u8 unk0[0x1F14];
    ChunkTable *table;
} ChunkOwner;

static inline u16 *FindChunk(ChunkTable *table, s32 id) {
    ChunkData *data;
    s32 count;
    s32 offset;
    s32 i;

    if (table == NULL) {
        return NULL;
    }
    count = table->count;
    data = &table->data;
    offset = count;
    for (i = 0; i < count; i++) {
        offset += data->entries[i].size;
        if (id == data->entries[i].id) {
            return (u16 *)data + offset;
        }
    }
    return NULL;
}

u16 *func_002EF460(ChunkOwner *owner, s32 id) {
    return FindChunk(owner->table, id);
}
