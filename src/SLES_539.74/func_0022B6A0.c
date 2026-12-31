// range: 0x22B6A0 0x22B740
#include "common.h"

typedef struct Node {
    /* 0x00 */ u8 pad_00[0x2C];
    /* 0x2C */ s32 unk2C;
    /* 0x30 */ u8 pad_30[4];
    /* 0x34 */ s32 id;
    /* 0x38 */ u8 pad_38[0x20];
} Node;

extern void DebugPrintf(const char *fmt, ...);
extern Node *func_0014E9D0(s32 size, Node *owner); /* operator new */
extern void func_0014E8A0(void *block);
extern s32 func_0014DA50(Node *node, Node *source, s32 arg2);
extern char D_003C83D0[];
extern char D_003C83E0[];

/* the node's constructor, also compiled on its own as func_0022B740 */
static inline Node *InitNode(Node *node) {
    u8 local[0x60];

    func_0014E8A0(node);
    func_0014E8A0(local);
    return node;
}

/* Allocates a node, builds it and copies the source node into it. */
Node *func_0022B6A0(Node *source, s32 arg1) {
    Node *node;

    DebugPrintf(D_003C83D0, source->unk2C, source->id);
    node = func_0014E9D0(sizeof(Node), source);
    if (node != NULL) {
        InitNode(node);
    }
    if (func_0014DA50(node, source, arg1) == 0) {
        return NULL;
    }
    DebugPrintf(D_003C83E0, node->id);
    return node;
}
