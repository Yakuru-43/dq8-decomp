// range: 0x33AE80 0x33AEC0
#include "common.h"

typedef struct {
    s32 key;
} Item;

typedef struct Node {
    struct Node *next;
    u8 pad4[0xC];
    Item item;
} Node;

extern Node *D_003E1278;

Item *func_0033AE80(s32 key) {
    Node *node;
    Item *item;

    if (key == 0) {
        return NULL;
    }
    for (node = D_003E1278; node != NULL; node = node->next) {
        item = &node->item;
        if (item->key == key) {
            return item;
        }
    }
    return NULL;
}
