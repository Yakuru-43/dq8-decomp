// range: 0x0024C110 0x0024C1B0
#include "common.h"

struct Arg {
    /* 0x0 */ s32 type;
    /* 0x4 */ s32 value;
};

struct Entry {
    /* 0x00 */ s16 id;
    /* 0x02 */ u8 pad2[0x20];
    /* 0x22 */ s16 value;
    /* 0x24 */ u8 pad24[0xC];
};

s32 func_001667C0(struct Arg *arg);
extern s32 *D_003E0B68;
extern struct Entry *D_003E0B6C;

static inline struct Entry *FindEntry(s32 id) {
    struct Entry *entry;
    s32 count;
    s32 i;

    if (D_003E0B68 == NULL) {
        return NULL;
    }
    count = *D_003E0B68;
    entry = D_003E0B6C;
    for (i = 0; i < count; i++, entry++) {
        if (entry->id == id) {
            return entry;
        }
    }
    return NULL;
}

/* Script command: sets the value of the entry with the given id. */
s32 func_0024C110(struct Arg *args) {
    struct Entry *entry;

    entry = FindEntry(func_001667C0(args++));
    if (entry != NULL) {
        entry->value = func_001667C0(args);
    }
    return 1;
}
