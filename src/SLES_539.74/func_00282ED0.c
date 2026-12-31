// range: 0x282ED0 0x282F60
#include "common.h"

typedef struct Node {
    struct Node *next; /* 0x0 */
    u8 pad4[0xC];
    void *item;        /* 0x10 */
} Node;

typedef struct {
    u8 pad0[0x10];
    Node *head; /* 0x10 */
} List;

s32 func_00282470(void *item, s32 arg1, s32 arg2, f32 x, f32 y);

/* Runs func_00282470 on every listed item; returns the sum of its results. */
s32 func_00282ED0(List *list, s32 arg1, s32 arg2, f32 x, f32 y) {
    s32 count = 0;
    Node *node;

    for (node = list->head; node != NULL; node = node->next) {
        if (node->item != NULL) {
            count += func_00282470(node->item, arg1, arg2, x, y);
        }
    }
    return count;
}
