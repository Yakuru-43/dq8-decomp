// range: 0x1E7C70 0x1E7CD0
#include "common.h"

typedef struct Node {
    struct Node *next;
    u8 unk4[0xC];
    u8 item[4];
} Node;

typedef struct {
    s32 unk0;
    Node *head;
} List;

extern s32 func_001E7EC0(void *item, s32 arg1);

s32 func_001E7C70(List *list, s32 arg1) {
    Node *node;
    s32 total;
    void *item;

    total = 0;
    for (node = list->head; node != NULL; node = node->next) {
        item = node->item;
        if (item != NULL) {
            total += func_001E7EC0(item, arg1);
        }
    }
    return total;
}
