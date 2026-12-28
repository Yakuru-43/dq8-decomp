// range: 0x1E7210 0x1E7290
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

typedef struct {
    s32 kind;
    f32 unk4;
    void *data;
    f32 value;
    s32 unk10;
} ItemInfo;

extern void func_001E8500(void *item, ItemInfo *info);
extern void func_001E6AF0(s32 arg0, s32 arg1, void *data, f32 value);

/* Passes on the data and value of every item of kind 0. */
s32 func_001E7210(List *list, s32 arg1, s32 arg2) {
    ItemInfo info;
    Node *node;
    void *item;

    for (node = list->head; node != NULL; node = node->next) {
        item = node->item;
        if (item != NULL) {
            func_001E8500(item, &info);
            if (info.kind == 0) {
                func_001E6AF0(arg1, arg2, info.data, info.value);
            }
        }
    }
    return 1;
}
