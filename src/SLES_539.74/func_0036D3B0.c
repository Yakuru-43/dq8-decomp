// range: 0x36D3B0 0x36D410
#include "common.h"

typedef struct Unit {
    u8 pad0[0x11D4];
    s8 hidden; /* 0x11D4 */
    u8 pad11D5[0xD43];
} Unit;

typedef struct Owner {
    u8 pad0[0xC];
    Unit *units; /* 0xC */
} Owner;

void func_002F7430(Unit *unit, s32 visible);

/* Hides or shows a unit. */
void func_0036D3B0(Owner *owner, u32 hidden, s32 index) {
    func_002F7430(&owner->units[index], (u8)!(0 < hidden));
    owner->units[index].hidden = hidden;
}
