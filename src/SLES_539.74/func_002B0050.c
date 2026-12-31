// range: 0x2B0050 0x2B00E0
#include "common.h"

typedef struct {
    /* 0x00 */ u8 unk0[0x7A];
    /* 0x7A */ u16 key;
    /* 0x7C */ u8 unk7C[4];
} Entry; /* size 0x80 */

typedef struct {
    /* 0x00 */ u8 unk0[0x40];
    /* 0x40 */ s32 count;
} Header;

typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ Header *header;
    /* 0x08 */ Entry *entries;
} Table;

extern char D_003CC7B0[];
void DebugPrintf(char *fmt, ...);

/* Entry with this key, or NULL (with a debug message for keys under 1000). */
Entry *func_002B0050(Table *table, s32 key) {
    s32 count;
    s32 i;

    if (table->unk0 == 0) {
        return NULL;
    }
    count = table->header->count;
    for (i = 0; i < count; i++) {
        Entry *entry = table->entries;
        entry += i;
        if (key == entry->key) {
            return entry;
        }
    }
    if (key < 1000) {
        DebugPrintf(D_003CC7B0);
    }
    return NULL;
}
