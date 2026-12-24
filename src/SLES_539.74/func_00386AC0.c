// range: 0x386AC0 0x386AF0
#include "common.h"

typedef struct Selector {
    u8 pad0[0x44];
    u8 used[5]; /* 0x44 */
    u8 current; /* 0x49 */
} Selector;

/* Select a slot; the first two are also marked as used. */
void func_00386AC0(Selector *sel, u32 slot) {
    if (slot <= 1) {
        sel->used[slot] = 1;
    }
    sel->current = slot;
}
