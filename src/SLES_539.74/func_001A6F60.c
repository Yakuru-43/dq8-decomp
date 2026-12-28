// range: 0x1A6F60 0x1A6FE0
#include "common.h"

typedef struct Node {
    s32 state;
    char pad4[0x2C];
    f32 param;
    char pad34[0x28];
    struct Node *next;
} Node;

typedef struct {
    Node *items;
    s32 count;
    char pad8[0x8];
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

void func_001A6F60(NodePool *pool, f32 param) {
    Node *n = node_add(pool);

    if (n == NULL) {
        return;
    }
    n->state = 0x12;
    n->param = param;
}
