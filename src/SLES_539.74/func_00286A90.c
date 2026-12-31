// range: 0x286A90 0x286B30
#include "common.h"

typedef struct ListEntry {
    /* 0x00 */ struct ListEntry *next;
    /* 0x04 */ u8 pad[0x10];
    /* 0x14 */ void *obj;
} ListEntry;

typedef struct {
    /* 0x000 */ u8 pad[0x220];
    /* 0x220 */ ListEntry *list;
} ListOwner;

extern s32 func_001FC820(void *obj, s32 key);
extern s32 func_001FC460(void *obj, s32 index);

static inline void *FindObject(ListOwner *owner, s32 key, s32 *index) {
    ListEntry *entry;

    for (entry = owner->list; entry != NULL; entry = entry->next) {
        void *obj = entry->obj;

        if (obj != NULL) {
            s32 found = func_001FC820(obj, key);

            if (found >= 0) {
                if (index) {
                    *index = found;
                }
                return obj;
            }
        }
    }
    return NULL;
}

/* Looks the key up in every object of the list; returns the first hit's value, or 0. */
s32 func_00286A90(ListOwner *owner, s32 key) {
    s32 index;
    void *obj = FindObject(owner, key, &index);

    if (obj != NULL) {
        return func_001FC460(obj, index);
    }
    return 0;
}
