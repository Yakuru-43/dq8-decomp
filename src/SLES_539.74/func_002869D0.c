// range: 0x2869D0 0x286A50
#include "common.h"

typedef struct ListEntry {
    /* 0x00 */ struct ListEntry *next;
    /* 0x04 */ u8 pad4[0x10];
    /* 0x14 */ void *obj;
    /* 0x18 */ s32 active;
} ListEntry;

typedef struct {
    /* 0x000 */ u8 pad0[0x220];
    /* 0x220 */ ListEntry *list;
    /* 0x224 */ s32 enabled;
    /* 0x228 */ u8 pad228[0x2B4];
    /* 0x4DC */ s32 id;
} ListOwner;

void *func_0015F490(void);
void func_001FC930(void *obj, void *world, s32 id);

/* Calls func_001FC930 on the object of every active entry of the list. */
void func_002869D0(ListOwner *owner) {
    void *world;
    ListEntry *entry;

    if (owner->enabled == 0) {
        return;
    }
    world = func_0015F490();
    entry = owner->list;
    while (entry != NULL) {
        if (entry->active != 0 && entry->obj != NULL) {
            func_001FC930(entry->obj, world, owner->id);
        }
        entry = entry->next;
    }
}
