// range: 0x1A3120 0x1A31A0
#include "common.h"

typedef struct Node {
    s32 state;
    char pad4[0x1C];
    f32 value;
    char pad24[0x28];
    struct Node *next;
} Node;

typedef struct {
    Node *items;
    s32 count;
    char pad8[0x10];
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

void func_001A3120(NodePool *pool, f32 value) {
    Node *n = node_add(pool);

    if (n == NULL) {
        return;
    }
    n->state = 0x19;
    n->value = value;
}
