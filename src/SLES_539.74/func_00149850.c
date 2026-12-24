// range: 0x149850 0x149890
#include "common.h"

typedef struct Node {
    s32 head;
    u8 pad4[0x1C];
} Node;

typedef struct Owner {
    u8 pad0[0x20];
    Node *node;
} Owner;

void *func_0014EB30(s32);

/* Allocates the owner's node on first use. */
void func_00149850(Owner *owner) {
    Node *node;

    if (owner->node != NULL) {
        return;
    }
    node = func_0014EB30(sizeof(Node));
    if (node != NULL) {
        node->head = 0;
    }
    owner->node = node;
}
