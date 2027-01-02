// range: 0x282DA0 0x282E60
#include "common.h"

struct Node {
    Node *next;  /* 0x0 */
    Node *prev;  /* 0x4 */
    u8 pad8[8];
    void *item;  /* 0x10 */
    void *vtbl;  /* 0x14 */
};

class NodeBase {
public:
    u8 pad0[0x14];
    virtual void init();
};

struct List {
    u8 pad0[0x10];
    Node *head; /* 0x10 */
};

extern "C" {

extern char D_003DE968[] __attribute__((section(".data")));

Node *func_0014EB30(s32 size); /* operator new */

static inline Node *NewNode(void) {
    Node *node = func_0014EB30(sizeof(Node));

    if (node != NULL) {
        node->vtbl = D_003DE968;
        ((NodeBase *)node)->init();
    }
    return node;
}

static inline Node *Last(Node *node) {
    while (node != NULL) {
        if (node->next == NULL) {
            break;
        }
        node = node->next;
    }
    return node;
}

/* Appends a new node holding the item to the list. */
void func_00282DA0(List *list, s32 arg1, void *item) {
    Node *node = NewNode();
    Node *tail;

    if (node == NULL) {
        return;
    }
    node->item = item;
    if (list->head != NULL) {
        tail = Last(list->head);
        tail->next = node;
        if (node != NULL) {
            node->prev = tail;
        }
    } else {
        list->head = node;
    }
}

}
