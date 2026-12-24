// range: 0x1E73E0 0x1E7420
#include "common.h"

typedef struct Node {
    struct Node *next;
    char pad4[0xC];
    char item[1];
} Node;

typedef struct List {
    s32 unk0;
    Node *head;
} List;

extern void func_001E90D0(char *);

void func_001E73E0(List *list) {
    Node *node;
    char *item;

    for (node = list->head; node != NULL; node = node->next) {
        item = node->item;
        if (item != NULL) {
            func_001E90D0(item);
        }
    }
}
