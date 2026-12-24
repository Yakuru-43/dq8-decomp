// range: 0x3293C0 0x329400
#include "common.h"

struct Node {
    struct Node *next;
    u8 pad4[0xC];
    u8 data[1];                /* 0x10 */
};

struct List {
    struct Node *head;
    struct Node *current;
    s32 finished;
};

void *func_003293C0(struct List *list) {
    struct Node *node = list->current;
    void *data = NULL;

    if (node != NULL) {
        data = node->data;
        list->current = node->next;
        if (list->current == NULL) {
            list->finished = 1;
        }
    }
    return data;
}
