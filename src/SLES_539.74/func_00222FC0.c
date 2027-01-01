// range: 0x00222FC0 0x00223070
#include "common.h"

typedef struct {
    s32 id;
    s32 offset;
} ChunkEntry;

typedef struct {
    s32 count;
    s32 unk4[3];
    ChunkEntry entries[1];
} ChunkTable;

extern char D_003C8268[];
extern s32 func_00134598(const char *a, const char *b, s32 count);
extern s32 func_00223150(void *file, s32 id);

/* Finds a chunk by id: in a file with the 3-letter magic, or in a plain offset table. */
s32 func_00222FC0(ChunkTable *file, s32 id) {
    s32 found;
    s32 count;
    ChunkEntry *entry;
    s32 i;

    if (file != NULL) {
        found = func_00223150(file, id);
        if (found != 0) {
            return found;
        }
    } else {
        return 0;
    }
    if (func_00134598((char *)file, D_003C8268, 3) == 0) {
        return 0;
    }
    count = file->count;
    entry = file->entries;
    for (i = 0; i < count; i++, entry++) {
        if (entry->id == id) {
            return (s32)file + entry->offset;
        }
    }
    return 0;
}
