// range: 0x1F8600 0x1F8680
#include "common.h"

typedef struct Node {
    /* 0x00 */ struct Node *next;
    /* 0x04 */ char pad_04[0xC];
    /* 0x10 */ void *item;
} Node;

typedef struct {
    /* 0x000 */ char pad_000[0x138];
    /* 0x138 */ s32 disabled;
    /* 0x13C */ Node *head;
} List;

s32 func_001F48A0(void *, f32 *);
void func_001F3D30(void **, s32);

/* Runs func_001F3D30 on every listed item whose time range contains the time. */
void func_001F8600(List *list, f32 *time, s32 arg2) {
    Node *node;
    void **item;

    if (list->disabled != 0) {
        return;
    }
    for (node = list->head; node != NULL; node = node->next) {
        item = &node->item;
        if (*item != NULL && func_001F48A0(*item, time) != 0) {
            func_001F3D30(item, arg2);
        }
    }
}
