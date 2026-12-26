// range: 0x286C90 0x286CE0
#include "common.h"

typedef struct ListEntry {
    /* 0x00 */ struct ListEntry *next;
    /* 0x04 */ u8 pad[8];
    /* 0x0C */ s32 id;
    /* 0x10 */ s32 data;
} ListEntry;

typedef struct {
    /* 0x000 */ u8 pad[0x220];
    /* 0x220 */ ListEntry *list;
} ListOwner;

inline ListEntry *FindEntry(ListOwner *owner, s32 id) {
    ListEntry *entry;

    for (entry = owner->list; entry != NULL; entry = entry->next) {
        if (id == entry->id) {
            return entry;
        }
    }
    return NULL;
}

s32 *func_00286C90(ListOwner *owner, s32 id) {
    ListEntry *entry = FindEntry(owner, id);

    if (entry != NULL) {
        return &entry->data;
    }
    return NULL;
}
