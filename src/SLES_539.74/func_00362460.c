// range: 0x362460 0x3624C0
#include "common.h"

typedef struct Entry {
    u8 pad0[0xD];
    s8 level; /* 0xD */
} Entry;

extern char *D_003E0BD0;

s32 func_0019A250(void);
Entry *func_00252F40(s32 id);

static inline s32 GetLevel(Entry *entry) {
    if (entry != NULL) {
        return entry->level;
    }
    return 0;
}

/* Level of the entry for this id, 0 when there is none. */
s32 func_00362460(s32 id) {
    if (D_003E0BD0 != NULL) {
        if (func_0019A250() == 0) {
            return 0;
        }
    } else {
        return 0;
    }
    return GetLevel(func_00252F40(id));
}
