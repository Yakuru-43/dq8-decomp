// range: 0x1E76D0 0x1E7730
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

extern void func_001E8E70(void *item, s32 arg1, s32 arg2);

void func_001E76D0(List *list, s32 arg1, s32 arg2) {
    Node *node;
    void *item;

    for (node = list->head; node != NULL; node = node->next) {
        item = node->item;
        if (item != NULL) {
            func_001E8E70(item, arg1, arg2);
        }
    }
}
