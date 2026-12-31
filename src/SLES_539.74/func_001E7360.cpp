// range: 0x1E7360 0x1E73E0
#include "common.h"

struct Item {
    u8 unk0[0x24];
    s32 state;                      /* 0x24 */
};

struct Node {
    Node *next;
    s32 unk4;
    s32 unk8;
    s32 id;                         /* 0xC */
    Item item;                      /* 0x10 */

    Item *GetItem() {
        Item *result = &item;
        return result;
    }
};

struct List {
    s32 unk0;
    Node *head;
};

/* Node with the given id, or the first one for -1. */
static inline Node *FindNode(List *list, s32 id) {
    Node *node = list->head;

    if (id == -1) {
        if (node != NULL) {
            return node;
        }
    } else {
        while (node != NULL) {
            if (id == node->id) {
                return node;
            }
            node = node->next;
        }
    }
    return NULL;
}

static inline Item *NodeItem(Node *node) {
    if (node != NULL) {
        return node->GetItem();
    }
    return NULL;
}

extern "C" {

/* 1 if the item with this id is in state 4. */
s32 func_001E7360(List *list, s32 id) {
    Item *item = NodeItem(FindNode(list, id));

    if (item != NULL) {
        return item->state == 4;
    }
    return 0;
}

}
