// range: 0x233310 0x2333A0
#include "common.h"

typedef struct {
    s32 used;
    s16 unk4;
    s16 unk6;
    char unk8[0x804];
} Slot; /* 0x80C */

typedef struct {
    s32 count;
    Slot *slots;
} SlotList;

extern void *func_0014EA80(u32 size, s32 heap); /* operator new[] */

/* allocates the slots and marks them all free */
void func_00233310(SlotList *list, s32 heap, s32 count) {
    Slot *slot;
    s32 i;

    if (heap == 0) {
        return;
    }
    list->count = count;
    list->slots = func_0014EA80(list->count * sizeof(Slot), heap);
    slot = list->slots;
    if (slot != NULL) {
        for (i = 0; i < list->count; i++) {
            slot->unk4 = -1;
            slot->unk6 = -1;
            slot->used = 0;
            slot++;
        }
    } else {
        list->count = 0;
    }
}
