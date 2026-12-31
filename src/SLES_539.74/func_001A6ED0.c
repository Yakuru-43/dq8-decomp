// range: 0x1A6ED0 0x1A6F60
#include "common.h"

typedef struct Node {
    s32 state;
    char pad4[0xC];
    f32 x;
    f32 y;
    f32 z;
    char pad1C[0x40];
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

void func_001A6ED0(NodePool *pool, f32 x, f32 y, f32 z) {
    Node *n = node_add(pool);

    if (n == NULL) {
        return;
    }
    n->state = 0x13;
    n->x = x;
    n->y = y;
    n->z = z;
}
