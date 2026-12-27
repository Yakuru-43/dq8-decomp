// range: 0x3625E0 0x362650
#include "common.h"

typedef struct Entry {
    u8 pad0[0xC];
    s8 active; /* 0xC */
    u8 padD;
    s16 value; /* 0xE */
} Entry;

extern char *D_003E0BD0;

s32 func_0019A250(void);
Entry *func_00252F40(s32 id);

/* Value of the active entry for this id, 0 when there is none. */
s32 func_003625E0(s32 id) {
    Entry *entry;

    if (D_003E0BD0 != NULL) {
        if (func_0019A250() == 0) {
            return 0;
        }
    } else {
        return 0;
    }
    entry = func_00252F40(id);
    if (entry != NULL && entry->active != 0) {
        return entry->value;
    }
    return 0;
}
