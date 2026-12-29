// range: 0x1A7C10 0x1A7CA0
#include "common.h"

typedef struct Node {
    s32 state;
    char pad4[0xC];
    f32 pos[4];
    char pad20[0x3C];
    struct Node *next;
} Node;

typedef struct {
    Node *items;
    s32 count;
    Node *head;
    Node *tail;
} NodePool;

extern void func_0010ADF8(f32 *dst, const f32 *src);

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

void func_001A7C10(NodePool *pool, const f32 *pos) {
    Node *n = node_add(pool);

    if (n == NULL) {
        return;
    }
    n->state = 2;
    func_0010ADF8(n->pos, pos);
}
