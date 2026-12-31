// range: 0x287FA0 0x288020
#include "common.h"

typedef struct {
    u8 pad0[0x170];
} Item;

typedef struct {
    u8 pad0[0x204];
    s32 count;   /* 0x204 */
    Item *items; /* 0x208 */
} Owner;

void func_0028C760(Item *item, void *arg, f32 value);

/* Calls func_0028C760 with the same arguments on every item of the owner. */
void func_00287FA0(Owner *owner, void *arg, f32 value) {
    s32 i;

    for (i = 0; i < owner->count; i++) {
        func_0028C760(&owner->items[i], arg, value);
    }
}
