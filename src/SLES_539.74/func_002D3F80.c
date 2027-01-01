// range: 0x2D3F80 0x2D4030
#include "common.h"

typedef struct Node {
    u8 unk0[0x8C];
    struct Node *prev; /* 0x8C */
    struct Node *next; /* 0x90 */
} Node;

extern char D_003CD860[];

Node *func_002D40D0(void *, s32);
Node *func_002DDEF0(Node *); /* next node */
Node *func_002DDF00(Node *); /* previous node */
void DebugPrintf(const char *, ...);

/* Unlinks the chain that starts at node `id` and ends `count` nodes later. */
void func_002D3F80(void *list, s32 id, s32 count) {
    Node *first = func_002D40D0(list, id);
    Node *last;
    Node *prev;
    Node *next;

    if (first == NULL) {
        return;
    }
    for (last = first; count > 0; count--) {
        last = func_002DDEF0(last);
    }
    if (last != NULL) {
        prev = func_002DDF00(first);
        next = func_002DDEF0(last);
        if (prev != NULL) {
            prev->next = next;
        }
        if (next != NULL) {
            next->prev = prev;
        }
        first->prev = NULL;
        last->next = NULL;
        return;
    }
    DebugPrintf(D_003CD860);
}
