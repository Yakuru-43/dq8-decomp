// range: 0x14DD00 0x14DD60
#include "common.h"

typedef struct Node {
    char unk0[0x40];
    struct Node *parent;
    struct Node *prev;
    struct Node *next;
    struct Node *child;
} Node;

void func_0014DD60(Node *, Node *);

/* Adds a node to the end of the parent's child list. */
void func_0014DD00(Node *self, Node *node) {
    if (node == NULL) {
        return;
    }
    if (self->child != NULL) {
        func_0014DD60(self->child, node);
    } else {
        self->child = node;
    }
    node->parent = self;
}
