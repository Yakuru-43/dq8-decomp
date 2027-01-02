// range: 0x283DC0 0x283E80
#include "common.h"

typedef struct {
    s32 id;    /* 0x0 */
    s32 owner; /* 0x4 */
} Group;

typedef struct Node {
    struct Node *next; /* 0x0 */
    u8 pad4[0xC];
    Group group;       /* 0x10 */
} Node;

typedef struct {
    Node *head; /* 0x0 */
} List;

s32 func_00282ED0(Group *group, s32 arg1, s32 other, f32 x, f32 y);

/* Runs func_00282ED0 on every group with this id; returns the sum of its results. */
s32 func_00283DC0(List *list, s32 id, s32 owner, s32 arg3, f32 x, f32 y) {
    Node *node;
    Group *group;
    s32 count = 0;

    for (node = list->head;node != NULL; node = node->next) {
        group = &node->group;
        if (id == group->id) {
            count += func_00282ED0(group, arg3, owner != group->owner, x, y);
        }
    }
    return count;
}
