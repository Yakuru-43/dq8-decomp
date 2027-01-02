// range: 0x1A61F0 0x1A62B0
// flags: -flag divbyzerocheck
#include "common.h"

typedef struct Node {
    s32 state;
    char pad4[0x2C];
    s32 param;
    f32 value;
    s32 time;
    char pad3C[0x20];
    struct Node *next;
} Node;

typedef struct {
    Node *items;
    s32 count;
    char pad8[0x20];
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

void func_001A61F0(NodePool *pool, s32 param, f32 value, s32 time) {
    s32 t;
    Node *n = node_add(pool);

    if (n == NULL) {
        return;
    }
    n->state = 0x24;
    n->param = param;
    n->value = value;
    t = time * 50 / 60;
    n->time = (0 < t) ? t : 1;
}
