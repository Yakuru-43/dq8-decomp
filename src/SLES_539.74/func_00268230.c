// range: 0x268230 0x2682D0
#include "common.h"

typedef struct Node {
    u8 pad0[0x18];
    struct Node *next;
} Node;

typedef struct NodeList {
    u8 pad0[0x18];
    Node *head;
    u8 pad1C[4];
    s32 count;
    Node **table;
} NodeList;

extern void *func_0014EA80(s32 size, void *heap);

// builds a table of pointers to every node of the list
void func_00268230(NodeList *list, void *heap) {
    s32 count;
    s32 i;
    Node *node;

    count = 0;
    for (node = list->head; node != NULL; node = node->next) {
        count++;
    }
    if (count == 0) {
        return;
    }
    list->table = func_0014EA80(count * sizeof(Node *), heap);
    if (list->table == NULL) {
        return;
    }
    list->count = count;
    i = 0;
    for (node = list->head; node != NULL; node = node->next) {
        list->table[i++] = node;
    }
}
