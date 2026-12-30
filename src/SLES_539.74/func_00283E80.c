// range: 0x283E80 0x283F10
#include "common.h"

typedef struct Node {
    struct Node *prev; /* 0x0 */
    struct Node *next; /* 0x4 */
    u8 pad8[0xC];
    s32 id;            /* 0x14 */
} Node;

typedef struct {
    Node *tail; /* 0x0 */
} List;

/* Unlinks every node with this id; the list keeps pointing at its last node. */
void func_00283E80(List *list, s32 id) {
    Node *node = list->tail;
    Node *tail;
    Node *next;
    Node *prev;

    while (node != NULL) {
        prev = node->prev;
        if (id == node->id) {
            next = node->next;
            if (next != NULL) {
                next->prev = prev;
                if (prev != NULL) {
                    prev->next = next;
                }
                tail = node->next;
                while (tail->next != NULL) {
                    tail = tail->next;
                }
            } else {
                if (prev != NULL) {
                    prev->next = NULL;
                }
                tail = node->prev;
            }
            node->next = NULL;
            node->prev = NULL;
            list->tail = tail;
        }
        node = prev;
    }
}
