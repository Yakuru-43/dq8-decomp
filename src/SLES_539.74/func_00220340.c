// range: 0x00220340 0x002203B0
#include "common.h"

typedef struct {
    s32 unk0;
    s32 items[16];
} ItemList;

/* Copies a zero-terminated list of at most 16 items and clears the rest. */
void func_00220340(ItemList *list, s32 *items) {
    s32 i;

    i = 0;
    while (1) {
        if (i >= 16) {
            break;
        }
        if (items[i] == 0) {
            break;
        }
        list->items[i] = items[i];
        i++;
    }
    while (i < 16) {
        list->items[i] = 0;
        i++;
    }
}
