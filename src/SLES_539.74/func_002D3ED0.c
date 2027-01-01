// range: 0x2D3ED0 0x2D3F80
#include "common.h"

typedef struct Node {
    u8 unk0[0x8C];
    struct Node *prev; /* 0x8C */
    struct Node *next; /* 0x90 */
} Node;

Node *func_002D40D0(void *, s32);
Node *func_002D4030(void *, s32);
Node *func_002DDEF0(Node *); /* next node */

/* Inserts the chain that starts at node `id` after node `after`. */
void func_002D3ED0(void *list, s32 after, s32 id) {
    Node *node = func_002D40D0(list, after);
    Node *first = func_002D4030(list, id);
    Node *last;
    Node *next;

    if (node == NULL || first == NULL) {
        return;
    }
    next = func_002DDEF0(node);
    last = first;
    while (func_002DDEF0(last) != NULL) {
        last = func_002DDEF0(last);
    }
    if (next != NULL) {
        next->prev = last;
    }
    node->next = first;
    first->prev = node;
    last->next = next;
}
