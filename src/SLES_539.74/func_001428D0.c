// range: 0x1428D0 0x142900
// Returns the data of the current entry (it starts after an 8-byte header).
#include "common.h"

typedef struct {
    s32 current;     /* 0x00 */
    s32 unk4;        /* 0x04 */
    char *entries[1]; /* 0x08 */
} EntryTable;

char *func_001428D0(EntryTable *table) {
    char *entry = table->entries[table->current];

    if (entry != 0) {
        return entry + 8;
    }
    return 0;
}
