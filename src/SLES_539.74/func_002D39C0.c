// range: 0x2D39C0 0x2D3A50
#include "common.h"

typedef struct Node {
    char pad[0x80];
    struct Node *child;
} Node;

s32 func_002D38D0(Node *);
s32 func_002D3970(void *, s32, Node *);

/* Makes a node the child of another, or appends it to the children there. */
s32 func_002D39C0(void *owner, Node *parent, Node *node) {
    if (parent != NULL) {
        if (node == NULL) {
            return 0;
        }
        if (func_002D38D0(parent) == 0) {
            parent->child = node;
            return 1;
        }
    } else {
        return 0;
    }
    func_002D3970(owner, func_002D38D0(parent), node);
    return 1;
}
