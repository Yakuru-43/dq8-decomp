// range: 0x1AF4E0 0x1AF540
#include "common.h"

typedef struct Node {
    /* 0x00 */ struct Node *next;
    /* 0x04 */ struct Node *prev;
    /* 0x08 */ char pad8[0x24];
    /* 0x2C */ s32 unk2C;
    /* 0x30 */ s32 unk30;
    /* 0x34 */ s32 unk34;
} Node;

typedef struct {
    /* 0x00 */ char pad0[0x20];
    /* 0x20 */ Node *node;
} List;

void func_001AF4E0(List *list) {
    Node *node = list->node;

    if (node != NULL) {
        while (node->prev != NULL) {
            node = node->prev;
        }
        while (node != NULL) {
            node->unk2C = 0;
            node->unk34 = 0;
            node = node->next;
        }
    }
}
