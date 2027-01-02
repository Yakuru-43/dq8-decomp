// range: 0x1A48A0 0x1A4950
#include "common.h"

typedef struct Node {
    s32 state;
    char pad4[0xC];
    u128 pos;
    s32 time;
    s32 unk24;
    s32 unk28;
    char name[0x20];
    struct Node *next;
} Node;

typedef struct {
    Node *items;
    s32 count;
    char pad8[0x38];
    s32 unk40;
} NodePool;

void func_001A45F0(NodePool *pool);
char *func_001340C0(char *dst, char *src); /* strcpy */
extern char D_003C3E50[];

void func_001A48A0(NodePool *pool, Node *items, s32 count) {
    s32 i;
    Node *n;

    pool->unk40 = 0;
    pool->items = items;
    pool->count = count;
    func_001A45F0(pool);
    if (pool->items == NULL || pool->count <= 0) {
        return;
    }
    for (i = 0; i < pool->count; i++) {
        n = &pool->items[i];
        n->state = 0;
        n->pos = 0;
        n->time = 0;
        n->unk24 = 0;
        n->unk28 = 0;
        func_001340C0(n->name, D_003C3E50);
        n->next = NULL;
    }
}
