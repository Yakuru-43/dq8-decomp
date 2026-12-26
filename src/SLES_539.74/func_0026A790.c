// range: 0x26A790 0x26A7F0
#include "common.h"

typedef struct Node {
    char unk0[0xD8];
    struct Node *prev;  /* 0xD8 */
    struct Node *next;  /* 0xDC */
} Node;

typedef struct NodeList {
    char unk0[0x5C];
    Node *head;         /* 0x5C */
} NodeList;

/* Unlinks a node from the list. */
void func_0026A790(NodeList *list, Node *node) {
    if (node->prev != NULL) {
        node->prev->next = node->next;
        if (node->next != NULL) {
            node->next->prev = node->prev;
        }
    } else {
        if (node->next != NULL) {
            node->next->prev = NULL;
        }
        list->head = node->next;
    }
}
