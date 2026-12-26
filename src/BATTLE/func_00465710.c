// range: 0x465710 0x465770
#include "common.h"

typedef struct {
    u8 pad0[0x5C];
    s32 unk5C;
    u8 pad60[0x1C];
    s32 unk7C;
    u8 pad80[8];
    s32 unk88;
    s32 unk8C;
    u8 pad90[4];
    f32 unk94;
} BattleUnit;

s32 func_00465710(BattleUnit *unit) {
    s32 limit;
    s32 amount;

    if (unit->unk88 == 0) {
        return 0;
    }
    if (unit->unk7C <= 0) {
        return 0;
    }
    limit = unit->unk5C;
    amount = unit->unk8C * unit->unk94;
    if (limit < amount) {
        amount = limit;
    }
    if (amount <= 0) {
        return 0;
    }
    return 1;
}
