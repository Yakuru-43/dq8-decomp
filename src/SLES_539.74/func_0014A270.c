// range: 0x14A270 0x14A2F0
#include "common.h"

typedef struct Node {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ struct Node *parent;
    /* 0x08 */ struct Node *child;
    /* 0x0C */ struct Node *next;
    /* 0x10 */ struct Node *prev;
} Node;

/* Unlinks a node from its parent and its siblings. */
void func_0014A270(Node *node) {
    Node **first;

    if (node->parent == NULL) {
        return;
    }
    first = &node->parent->child;
    if (*first == node) {
        *first = node->next;
        if (node->next != NULL) {
            node->next->prev = NULL;
        }
        node->parent = NULL;
        node->next = NULL;
        node->prev = NULL;
    } else {
        node->parent = NULL;
        if (node->prev != NULL) {
            node->prev->next = node->next;
        }
        node->next = NULL;
        node->prev = NULL;
    }
}
