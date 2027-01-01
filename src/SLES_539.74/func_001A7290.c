// range: 0x1A7290 0x1A7350
// flags: -flag divbyzerocheck
#include "common.h"

typedef struct Node {
    s32 state;
    char pad4[0x2C];
    union {
        f32 value;
        s32 time;
    } param; /* the time overwrites the value, as in the original */
    char pad34[0x28];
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

void func_001A7290(NodePool *pool, s32 time, f32 value) {
    s32 t;
    Node *n = node_add(pool);

    if (n == NULL) {
        return;
    }
    n->state = 0xC;
    n->param.value = value;
    t = time * 50 / 60;
    n->param.time = (0 < t) ? t : 1;
}
