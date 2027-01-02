// range: 0x1A73D0 0x1A7480
#include "common.h"

extern void func_0010ADF8(f32 *dst, f32 *src); /* copy a vector */

typedef struct Node {
    s32 state;
    char pad4[0xC];
    f32 unk10[4];
    f32 unk20[4];
    char pad30[0x2C];
    struct Node *next;
} Node;

typedef struct {
    Node *items;
    s32 count;
    Node *head;
    Node *tail;
} NodePool;

static inline Node *node_add(NodePool *pool) {
    Node *n = pool->items;
    s32 i;

    for (i = 0; i < pool->count; i++, n++) {
        if (n->state == 0) {
            n->next = NULL;
            goto found;
        }
    }
    n = NULL;
found:
    if (n == NULL) {
        return NULL;
    }
    if (pool->tail != NULL) {
        pool->tail->next = n;
    }
    pool->tail = n;
    n->next = NULL;
    if (pool->head == NULL) {
        pool->head = n;
    }
    return n;
}

/* Queue a node of type 0xA with two vectors. */
void func_001A73D0(NodePool *pool, f32 *first, f32 *second) {
    Node *n = node_add(pool);

    if (n == NULL) {
        return;
    }
    n->state = 0xA;
    func_0010ADF8(n->unk10, first);
    func_0010ADF8(n->unk20, second);
}
