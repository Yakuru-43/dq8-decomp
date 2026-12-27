// range: 0x271F50 0x271FC0
#include "common.h"

typedef struct TreeNode {
    struct TreeNode *left;  /* 0x0 */
    struct TreeNode *right; /* 0x4 */
    u32 parent;             /* 0x8: parent address, colour in bit 0 */
} TreeNode;

typedef struct {
    TreeNode *node;
} TreeIter;

static inline TreeNode *Leftmost(TreeNode *node) {
    while (node->left != NULL) {
        node = node->left;
    }
    return node;
}

/* Moves the iterator to the next node in order. */
void func_00271F50(TreeIter *it) {
    TreeNode *right = it->node->right;

    if (right == NULL) {
        while (1) {
            TreeNode *node = it->node;
            TreeNode *parent = (TreeNode *)(node->parent & ~1);

            if (node == parent->left) {
                it->node = parent;
                break;
            }
            it->node = parent;
        }
    } else {
        it->node = Leftmost(right);
    }
}
