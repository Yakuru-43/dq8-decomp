// range: 0x14A210 0x14A250
#include "common.h"

typedef struct Node {
    /* 0 */ s32 unk0;
    /* 4 */ struct Node *next;
} Node;

/* Is `target` somewhere after `node` in the list? */
s32 func_0014A210(Node *node, Node *target) {
    Node *n;

    for (n = node->next; n != NULL; n = n->next) {
        if (n == target) {
            return 1;
        }
    }
    return 0;
}
