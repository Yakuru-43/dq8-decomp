// range: 0x36E1D0 0x36E260
#include "common.h"

typedef struct Node {
    s16 id;
    u8 pad2[0x22];
    struct Node *next;
} Node;

typedef struct {
    u8 pad0[0x578];
    Node *current;
} Owner;

extern s32 func_0036E260(Owner *);
extern void func_0036D670(Owner *, s32);

/* Returns 0 while the current node (or the one after it) is still `id`, 1 when it is done. */
s32 func_0036E1D0(Owner *owner, s32 id) {
    if (owner->current != NULL) {
        if (owner->current->id != id) {
            return 1;
        }
    } else {
        return 1;
    }
    if (func_0036E260(owner) == 0) {
        return 0;
    }
    if (owner->current->next == NULL) {
        return 1;
    }
    if (owner->current->next->id != id) {
        return 1;
    }
    func_0036D670(owner, 1);
    return 0;
}
