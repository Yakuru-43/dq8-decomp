// range: 0x36CBD0 0x36CBF0
#include "common.h"

typedef struct {
    u8 pad0[0x14];
    s16 id;
} Item;

extern void func_0036CBF0(void *owner, s32 id);

void func_0036CBD0(void *owner, Item *item) {
    if (item != NULL) {
        func_0036CBF0(owner, item->id);
    }
}
