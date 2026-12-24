// range: 0x296F20 0x296F60
#include "common.h"

typedef struct {
    u8 value;
    u8 pad1[3];
} Entry;

typedef struct {
    u8 pad0[0x160];
    Entry entries[1];
} Unit;

extern M2C_UNK D_0042CDB0 __attribute__((section(".data")));

s32 func_002989C0(void *, s32);

u8 func_00296F20(Unit *unit, u8 key) {
    return unit->entries[func_002989C0(&D_0042CDB0, key)].value;
}
