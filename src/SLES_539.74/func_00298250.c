// range: 0x298250 0x2982E0
#include "common.h"

typedef struct Node {
    u8 pad0[0x14];
    struct Node *prev; /* 0x14 */
    struct Node *next; /* 0x18 */
    s32 unit;          /* 0x1C */
} Node;

typedef struct {
    u8 pad0[0x460];
    Node *first;   /* 0x460 */
    u8 pad464[0x24];
    Node *current; /* 0x488 */
} List;

s32 func_00298320(List *list);
s32 func_0035E590(s32 unit);

/* Rewinds to just before the first node whose unit is of the given kind. */
void func_00298250(List *list, s32 kind) {
    list->current = list->first;
    while (list->current != NULL) {
        if (func_00298320(list) == 0) {
            break;
        }
        if (kind == func_0035E590(func_00298320(list))) {
            break;
        }
        list->current = list->current->next;
    }
    if (list->current != NULL) {
        list->current = list->current->prev;
    }
}
