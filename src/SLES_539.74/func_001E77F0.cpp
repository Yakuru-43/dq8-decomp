// range: 0x1E77F0 0x1E7870
#include "common.h"

struct Item {
    u8 unk0[0x3C];
    s32 unk3C;
    f32 unk40;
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

/* Sets two fields of the item with this id. */
void func_001E77F0(List *list, s32 id, s32 arg2, f32 arg3) {
    Item *item = NodeItem(FindNode(list, id));

    if (item != NULL) {
        item->unk3C = arg2;
        item->unk40 = arg3;
    }
}

}
