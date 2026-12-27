// range: 0x2AFC80 0x2AFCE0
#include "common.h"

typedef struct {
    /* 0x00 */ s16 id;
    /* 0x02 */ u8 unk2[0x3E];
} Entry; /* size 0x40 */

typedef struct {
    /* 0x00 */ u8 unk0[0x20];
    /* 0x20 */ s16 count;
    /* 0x22 */ u8 unk22[2];
    /* 0x24 */ Entry entries[1];
} Table;

extern char D_003CC8A0[];
void DebugPrintf(char *fmt, ...);

/* Entry with this id, or NULL (with a debug message) if there is none. */
Entry *func_002AFC80(Table **owner, s32 id) {
    Table *table = *owner;
    s32 count;
    s32 i;

    if (table == NULL) {
        return NULL;
    }
    count = table->count;
    for (i = 0; i < count; i++) {
        if (id == table->entries[i].id) {
            return &table->entries[i];
        }
    }
    DebugPrintf(D_003CC8A0);
    return NULL;
}
