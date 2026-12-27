// range: 0x002573C0 0x00257430
#include "common.h"

struct Entry {
    s16 f0;
    s16 f2;
    s32 f4;
    s32 f8;
};

typedef struct {
    struct Entry *entries;
    s16 count;
    s32 base;
} EntryTable;

/* end of the used part: 2 KB per entry up to ten past the last used one */
s32 func_002573C0(EntryTable *table) {
    s32 last = -1;
    struct Entry *entry = table->entries;
    s32 count = table->count;
    s32 i = 0;
    s32 end;
    s32 size;

    while (i < count) {
        if (entry->f0 != 0) {
            last = i;
        }
        i++;
        entry++;
    }
    end = last + 10;
    if (end > count) {
        end = (s16)count;
    }
    size = 0;
    if (0 <= last) {
        size = end << 11;
    }
    return size + table->base;
}
