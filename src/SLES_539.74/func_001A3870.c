// range: 0x1A3870 0x1A3900
#include "common.h"

typedef struct Node {
    s32 state;
    char pad4[0xC];
    f32 pos[4];
    char pad20[0x2C];
    struct Node *next;
} Node;

typedef struct {
    Node *items;
    s32 count;
    char pad8[0x8];
    Node *head;
    Node *tail;
} NodePool;

void func_0010ADF8(f32 *, const f32 *);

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

void func_001A3870(NodePool *pool, const f32 *pos) {
    Node *n = node_add(pool);

    if (n == NULL) {
        return;
    }
    n->state = 14;
    func_0010ADF8(n->pos, pos);
}
