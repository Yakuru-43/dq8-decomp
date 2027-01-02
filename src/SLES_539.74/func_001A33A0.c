// range: 0x1A33A0 0x1A3460
#include "common.h"

typedef struct Node {
    s32 state;
    char pad4[0x1C];
    s32 time;
    f32 value;
    s32 elapsed;
    char name[0x20];
    struct Node *next;
} Node;

typedef struct {
    Node *items;
    s32 count;
    char pad8[0x10];
    Node *head;
    Node *tail;
} NodePool;

extern char *func_001340C0(char *dst, char *src);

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

void func_001A33A0(NodePool *pool, char *name, s32 time, f32 value) {
    Node *n = node_add(pool);

    if (n == NULL) {
        return;
    }
    n->state = 0x14;
    func_001340C0(n->name, name);
    n->time = time;
    n->value = value;
    n->elapsed = 0;
}
