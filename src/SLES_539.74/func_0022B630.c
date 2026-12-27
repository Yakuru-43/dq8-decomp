// range: 0x22B630 0x22B6A0
#include "common.h"

typedef struct Node {
    /* 0x00 */ u8 pad_00[0x34];
    /* 0x34 */ s32 id;
    /* 0x38 */ u8 pad_38[8];
    /* 0x40 */ struct Node *next;
} Node;

extern void func_0014DC20(Node *node);
extern void func_0014DF80(Node *node);
extern void DebugPrintf(const char *fmt, ...);
extern char D_003C83C0[];

/* walks count links down the list (stopping at the last node), then refreshes
 * and returns the node reached */
Node *func_0022B630(Node *node, s32 count) {
    while (count > 0) {
        if (node->next == NULL) {
            break;
        }
        node = node->next;
        count--;
    }
    func_0014DC20(node);
    func_0014DF80(node);
    DebugPrintf(D_003C83C0, node->id);
    return node;
}
