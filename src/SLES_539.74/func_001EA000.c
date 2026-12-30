// range: 0x1EA000 0x1EA090
#include "common.h"

typedef struct {
    u8 unk0[4];
} Item;

typedef struct Node {
    struct Node *next;
    s32 unk4;
    s32 unk8;
    s32 id;                         /* 0xC */
    Item item;                      /* 0x10 */
} Node;

typedef struct {
    u8 unk0[0x1F4];
    Node *head;                     /* 0x1F4 */
} Work;

typedef struct {
    s32 hasRange;
    f32 unk4;
    s32 id;
    f32 unkC;
    s32 unk10;
    f32 unk14;
} ItemState;

void func_001E8500(Item *item, ItemState *state);
void func_001E6FD0(Work *work, s32 id, f32 arg2);
void func_001E6C40(Work *work, s32 id, f32 arg2, s32 arg3, f32 arg4, f32 arg5);

/* Applies the current state of every item. */
void func_001EA000(Work *work) {
    ItemState state;
    Node *node = work->head;
    Item *item;

    if (node == NULL) {
        return;
    }
    for (; node != NULL; node = node->next) {
        item = &node->item;
        if (item != NULL) {
            func_001E8500(item, &state);
            if (state.hasRange == 0) {
                func_001E6FD0(work, state.id, state.unkC);
            } else {
                func_001E6C40(work, state.id, state.unkC, state.unk10, state.unk14, state.unk4);
            }
        }
    }
}
