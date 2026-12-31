// range: 0x1F6FF0 0x1F7090
#include "common.h"

typedef struct Item {
    char pad0[0x6C];
    char name[4];
} Item;

typedef struct List {
    char pad0[0x4E4];
    s32 count;
    Item **items;
} List;

extern s32 func_00133F78(char *, char *);

/* Finds an item of the list by name. */
Item *func_001F6FF0(List *list, char *name) {
    s32 count = list->count;
    Item **items = list->items;
    s32 i;

    for (i = 0; i < count; i++) {
        Item *item = items[i];
        if (item != NULL && func_00133F78(name, item->name) == 0) {
            return item;
        }
    }
    return NULL;
}
