// range: 0x1E7AF0 0x1E7B80
#include "common.h"

struct Item {
    u8 unk0[4];
};

struct Node {
    Node *next;
    s32 unk4;
    s32 unk8;
    s32 id;                         /* 0xC */
    Item item;                      /* 0x10 */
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

extern "C" {

s32 func_001E81B0(Item *item, s32 arg1);

/* Calls func_001E81B0 on the item with this id; 0 when there is none. */
s32 func_001E7AF0(List *list, s32 id, s32 arg2) {
    Node *node = FindNode(list, id);

    if (node != NULL) {
        return func_001E81B0(&node->item, arg2);
    }
    return 0;
}

}
