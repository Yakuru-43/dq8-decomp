// range: 0x298040 0x2980B0
#include "common.h"

typedef struct {
    u8 unk0[0x6E];
    u8 enabled[6];
} Info;

typedef struct {
    u8 unk0[0x10];
    s16 id;
    u8 unk12[0x352];
    Info *info;
} Unit;

typedef struct {
    u8 unk0[0x528];
    u8 flags[1][6]; /* one row per unit id; real row count unknown */
} Owner;

void func_00298040(Owner *owner, Unit *unit, s32 slot) {
    s32 id;

    if (unit == NULL) {
        return;
    }
    if (unit->info == NULL) {
        return;
    }
    if (slot < 0 || slot >= 6) {
        return;
    }
    id = unit->id;
    if (unit->info->enabled[slot] != 0) {
        owner->flags[id][slot] = 1;
    }
}
