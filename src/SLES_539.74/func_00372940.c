// range: 0x372940 0x372990
#include "common.h"

typedef struct {
    /* 0x00 */ char pad_00[0x24];
    /* 0x24 */ char name[0x40];
} S_entry;

extern s32 func_00133F78(const char *, const char *); /* strcmp */

s32 func_00372940(S_entry *entry, const char *name) {
    s32 result;

    if (name == NULL) {
        return 3;
    }
    if (entry->name[0] == 0) {
        return 1;
    }
    result = func_00133F78(name, entry->name) ? 2 : 0;
    return result;
}
