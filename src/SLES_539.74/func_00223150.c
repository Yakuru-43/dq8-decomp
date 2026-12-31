// range: 0x00223150 0x002231D0
#include "common.h"

typedef struct ChunkNode {
    s32 id;
    s32 value;
    struct ChunkNode *next;
} ChunkNode;

typedef struct {
    char magic[0x40];
    ChunkNode first;
} ChunkFile;

extern char D_003C8268[];
extern s32 func_00134598(const char *a, const char *b, s32 count);

/* Checks the file's 3-letter magic, then looks an id up in its node list. */
s32 func_00223150(ChunkFile *file, s32 id) {
    ChunkNode *node;

    if (file != NULL) {
        if (func_00134598(file->magic, D_003C8268, 3) != 0) {
            return 0;
        }
        for (node = &file->first; node != NULL; node = node->next) {
            if (id == node->id) {
                return node->value;
            }
        }
        return 0;
    }
    return 0;
}
