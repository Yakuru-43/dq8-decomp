// range: 0x206CB0 0x206D10
#include "common.h"

typedef struct Entry {
    s16 id;
    s16 value;
} Entry;

Entry *func_002072F0();

s32 func_00206CB0(void) {
    Entry *entries;
    s32 i;

    entries = func_002072F0();
    if (entries == NULL) {
        return -1;
    }
    for (i = 0; i < 12; i++) {
        if (0 >= entries[i].id) {
            return i;
        }
    }
    return -1;
}
