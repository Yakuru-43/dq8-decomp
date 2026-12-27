// range: 0x282E60 0x282ED0
#include "common.h"

struct Item;

class Handler {
public:
    virtual void unk08();
    virtual void unk0C();
    virtual void unk10();
    virtual void unk14(Item *item);
};

struct Item {
    Handler *handler;
};

struct Node {
    Node *next;    /* 0x0 */
    u8 pad4[0xC];
    Item *item;    /* 0x10 */
};

struct List {
    u8 pad0[0x10];
    Node *head; /* 0x10 */
};

inline s32 Dispatch(Item *item) {
    if (item->handler == NULL) {
        return 0;
    }
    item->handler->unk14(item);
    return 1;
}

extern "C" {

/* Passes every listed item to its handler; returns how many had one. */
s32 func_00282E60(List *list) {
    s32 count = 0;
    Node *node;

    for (node = list->head; node != NULL; node = node->next) {
        if (node->item != NULL) {
            count += Dispatch(node->item);
        }
    }
    return count;
}

}
