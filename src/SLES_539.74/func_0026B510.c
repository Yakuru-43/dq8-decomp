// range: 0x26B510 0x26B560
#include "common.h"

typedef struct Node {
    struct Node *parent;
    struct Node *child;
    struct Node *sibling;
} Node;

void func_0026B3F0(Node *first, Node *node);

/* Attach a node as the last child of parent. */
void func_0026B510(Node *parent, Node *node) {
    if (parent->child != NULL) {
        func_0026B3F0(parent->child, node);
    } else {
        parent->child = node;
    }
    node->parent = parent;
}
