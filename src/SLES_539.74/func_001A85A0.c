// range: 0x1A85A0 0x1A8610
#include "common.h"

typedef struct Node {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ char pad4[0xC];
    /* 0x10 */ s128 unk10;
    /* 0x20 */ s128 unk20;
    /* 0x30 */ s32 unk30;
    /* 0x34 */ s32 unk34;
    /* 0x38 */ s32 unk38;
    /* 0x3C */ char name[0x20];
    /* 0x5C */ struct Node *next;
} Node;

extern void func_001340C0(char *dst, char *src);
extern char D_003C3E50[];

static inline Node *ResetNode(Node *node) {
    Node *next;

    if (node == NULL) {
        return NULL;
    }
    next = node->next;
    node->unk0 = 0;
    node->unk10 = 0;
    node->unk20 = 0;
    node->unk30 = 0;
    node->unk34 = 0;
    node->unk38 = 0;
    func_001340C0(node->name, D_003C3E50);
    node->next = NULL;
    return next;
}

void func_001A85A0(void *owner, Node *node) {
    while (node != NULL) {
        node = ResetNode(node);
    }
}
