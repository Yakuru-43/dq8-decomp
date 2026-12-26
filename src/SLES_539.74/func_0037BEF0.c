// range: 0x37BEF0 0x37BF30
#include "common.h"

typedef struct SlotList {
    void *slots[4]; /* 0x00 */
} SlotList;

/* Stores item in the first free slot; returns 0 when all are taken. */
s32 func_0037BEF0(SlotList *list, void *item) {
    s32 i;

    for (i = 0; i < 4; i++) {
        if (list->slots[i] == NULL) {
            list->slots[i] = item;
            return 1;
        }
    }
    return 0;
}
