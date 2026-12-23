// range: 0x1E7B80 0x1E7BB0
#include "common.h"

typedef struct Node {
    struct Node *next;
    s32 unk4;
    s32 unk8;
    s32 size;
    char data[1];
} Node;

typedef struct {
    s32 unk0;
    s32 unk4;
    Node *head;
} List;

char *func_001E7B80(List *list, s32 *size) {
    char *data;

    if (list->head == NULL) {
        return NULL;
    }
    data = list->head->data;
    *size = list->head->size;
    list->head = list->head->next;
    return data;
}
