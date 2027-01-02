// range: 0x1A3C50 0x1A3D10
#include "common.h"

typedef struct Node {
    s32 state;
    char pad4[0xC];
    f32 pos[4];
    f32 value;
    s32 param;
    char pad28[0x24];
    struct Node *next;
} Node;

typedef struct {
    Node *items;
    s32 count;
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

void func_001A3C50(NodePool *pool, const f32 *pos, f32 value, s32 param) {
    Node *n = node_add(pool);

    if (n == NULL) {
        return;
    }
    n->state = 9;
    func_0010ADF8(n->pos, pos);
    n->value = value;
    n->param = param;
}
