// range: 0x1E7420 0x1E7470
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

extern void func_001E8650(void *item, f32 dt);

void func_001E7420(List *list, f32 dt) {
    Node *node;
    void *item;

    for (node = list->head; node != NULL; node = node->next) {
        item = node->item;
        if (item != NULL) {
            func_001E8650(item, dt);
        }
    }
}
