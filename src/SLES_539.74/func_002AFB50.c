// range: 0x2AFB50 0x2AFBC0
#include "common.h"

/* A block is a 0x10-byte header, `count` entries of 0x20 bytes, and 0x20 bytes more. */
typedef struct {
    /* 0x00 */ s32 id;
    /* 0x04 */ u8 unk4[8];
    /* 0x0C */ s32 count;
    /* 0x10 */ u8 entries[1][0x20];
} Block; /* size 0x30 with one entry */

typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 count;
    /* 0x08 */ Block *blocks;
} BlockList;

extern char D_003CC880[];
extern void DebugPrintf(const char *fmt, ...);

/* Block with this id, or NULL; the blocks have variable size and follow each other. */
Block *func_002AFB50(BlockList *list, s32 id) {
    Block *block = list->blocks;
    s32 i;

    if (block == NULL) {
        DebugPrintf(D_003CC880);
        return NULL;
    }
    for (i = 0; i < list->count; i++) {
        if (block->id == id) {
            return block;
        }
        block = (Block *)((u8 *)block + (sizeof(Block) + (block->count - 1) * 0x20));
    }
    return NULL;
}
