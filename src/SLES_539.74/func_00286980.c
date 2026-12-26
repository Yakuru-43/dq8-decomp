// range: 0x286980 0x2869D0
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

void func_001FD7E0(void *, f32);

void func_00286980(ListOwner *owner, f32 value) {
    ListEntry *entry = owner->list;

    while (entry != 0) {
        if (entry->obj != 0) {
            func_001FD7E0(entry->obj, value);
        }
        entry = entry->next;
    }
}
