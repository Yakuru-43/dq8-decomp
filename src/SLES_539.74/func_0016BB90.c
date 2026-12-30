// range: 0x16BB90 0x16BC30
#include "common.h"

typedef struct {
    u8 data[0x58];
} Slot;

typedef struct {
    s32 used[14];                   /* 0x000 */
    Slot slots[14];                 /* 0x038 */
    s32 unk508;                     /* 0x508 */
    s32 order[14];                  /* 0x50C */
    s32 count;                      /* 0x544 */
} SlotList;

s32 func_0016BA20(SlotList *list, s32 index);

static inline Slot *GetSlot(SlotList *list, s32 index) {
    if (index >= 0 && index < 14) {
        return &list->slots[index];
    }
    return NULL;
}

/* Goes back to the slot opened before `index`; -1 when there is none. */
s32 func_0016BB90(SlotList *list, s32 index) {
    s32 count;
    s32 i;
    s32 prev = -1;

    if (GetSlot(list, index) == NULL) {
        return -1;
    }
    count = list->count;
    for (i = 0; i < count; i++) {
        if (list->order[i] == index) {
            prev = i - 1;
            break;
        }
    }
    if (prev < 0) {
        return -1;
    }
    return func_0016BA20(list, list->order[prev]);
}
