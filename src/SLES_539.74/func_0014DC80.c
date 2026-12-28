// range: 0x14DC80 0x14DD00
#include "common.h"

typedef struct Node {
    char unk0[0x40];
    struct Node *parent;
    struct Node *prev;
    struct Node *next;
    struct Node *child;
} Node;

/* Unlinks a node from its parent and its siblings. */
void func_0014DC80(Node *node) {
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
