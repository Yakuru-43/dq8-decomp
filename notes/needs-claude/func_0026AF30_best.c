// range: 0x26AF30 0x26AFB0
#include "common.h"

typedef struct Node {
    struct Node *parent;  /* 0x0 */
    struct Node *child;   /* 0x4 */
    struct Node *sibling; /* 0x8 */
} Node;

typedef struct Walker {
    u8 unk0[0x98];
    Node *current; /* 0x98 */
} Walker;

/* Returns the current node and moves on to the next one, depth first. */
Node *func_0026AF30(Walker *walker) {
    Node *node = walker->current;

    if (node == NULL) {
        return NULL;
    }
    if (node->child != NULL) {
        walker->current = node->child;
    } else if (node->sibling != NULL) {
        walker->current = node->sibling;
    } else if (node->parent != NULL) {
        walker->current = node->parent;
        while (walker->current != NULL) {
            if (walker->current->sibling != NULL) {
                walker->current = walker->current->sibling;
                break;
            }
            walker->current = walker->current->parent;
        }
    } else {
        walker->current = NULL;
    }
    return node;
}
