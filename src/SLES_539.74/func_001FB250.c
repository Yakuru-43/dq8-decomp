// range: 0x1FB250 0x1FB300
#include "common.h"

typedef struct Motion {
    s32 unk0;
    s32 unk4;
    u8 pad8[0x20];
    s8 unk28;
} Motion;

typedef struct Unit {
    u8 pad0[0x70];
    Motion *motion;
} Unit;

extern void func_001E9A30(Unit *unit, f32 *mtx);
extern void func_0014A770(Motion *motion, f32 *mtx);
extern s32 func_001E2A60(Motion *motion, s32 arg1);
extern void func_0013D2B0(f32 *mtx);

static inline void UpdateMatrix(Unit *unit) {
    f32 mtx[16];

    if (unit->motion != NULL) {
        func_001E9A30(unit, mtx);
        func_0014A770(unit->motion, mtx);
    }
}

static inline void ResetMotion(Unit *unit) {
    f32 mtx[16];

    if (unit->motion) {
        func_0013D2B0(mtx);
        func_0014A770(unit->motion, mtx);
        if (unit->motion->unk28 != 0) {
            unit->motion->unk4 = 0;
        }
    }
}

/* Place the unit's motion object, run func_001E2A60 on it, then reset it. */
s32 func_001FB250(Unit *unit, s32 arg1) {
    s32 result;

    if (unit->motion == NULL) {
        return 0;
    }
    UpdateMatrix(unit);
    result = func_001E2A60(unit->motion, arg1);
    ResetMotion(unit);
    return result;
}
