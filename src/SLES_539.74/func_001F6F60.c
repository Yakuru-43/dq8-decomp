// range: 0x1F6F60 0x1F6FB0
#include "common.h"

typedef struct List {
    char pad0[0x4E4];
    s32 count;
    void **items;
} List;

s32 func_001F6F60(List *list, void *item) {
    s32 i;
    s32 count;
    void **items;

    if (item == NULL) {
        return -1;
    }
    count = list->count;
    items = list->items;
    for (i = 0; i < count; i++) {
        if (items[i] == item) {
            return i;
        }
    }
    return -1;
}
