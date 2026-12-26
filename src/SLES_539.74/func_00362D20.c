// range: 0x362D20 0x362D60
#include "common.h"

typedef struct {
    /* 0x0 */ s32 key;
    /* 0x4 */ s32 value;
} Entry;

Entry *func_00362D20(Entry *entry, s32 key) {
    s32 i;

    for (i = 0; i < 4; i++, entry++) {
        if (entry->key == key) {
            return entry;
        }
    }
    return 0;
}
