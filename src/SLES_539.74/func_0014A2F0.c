// range: 0x14A2F0 0x14A350
#include "common.h"

typedef struct Node {
    s32 unk0;
    struct Node *parent;
    struct Node *child;
} Node;

void func_0014A350(Node *, Node *);

/* Adds a node to the end of the parent's child list. */
void func_0014A2F0(Node *self, Node *node) {
    if (node == NULL) {
        return;
    }
    if (self->child != NULL) {
        func_0014A350(self->child, node);
    } else {
        self->child = node;
    }
    node->parent = self;
}
