// range: 0x2981D0 0x298250
#include "common.h"

typedef struct Node {
    u8 pad0[0x18];
    struct Node *next; /* 0x18 */
    s32 unit;          /* 0x1C */
} Node;

typedef struct {
    u8 pad0[0x488];
    Node *current; /* 0x488 */
} List;

s32 func_00298320(List *list);
s32 func_0035E590(s32 unit);

/* Moves to the next node whose unit is of the given kind and returns that unit. */
s32 func_002981D0(List *list, s32 kind) {
    if (list->current == NULL) {
        return 0;
    }
    while (list->current != NULL) {
        list->current = list->current->next;
        if (func_00298320(list) == 0) {
            break;
        }
        if (kind == func_0035E590(func_00298320(list))) {
            break;
        }
    }
    return func_00298320(list);
}
