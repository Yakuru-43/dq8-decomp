// range: 0x1FB4F0 0x1FB570
#include "common.h"

typedef struct Model {
    u8 pad0[0x100];
    s32 unk100;
} Model;

typedef struct Motion {
    s32 unk0;
    s32 unk4;
    u8 pad8[0x20];
    s8 unk28;
} Motion;

typedef struct Unit {
    u8 pad0[0x6C];
    Model *model;
    Motion *motion;
} Unit;

extern void func_00151E10(Model *model);
extern void func_0013D2B0(f32 *mtx);
extern void func_0014A770(Motion *motion, f32 *mtx);

static inline void ResetModel(Unit *unit) {
    Model *model = unit->model;

    if (model != NULL) {
        model->unk100 = 0;
        func_00151E10(model);
    }
}

/* Reset the unit's model, then give its motion a fresh matrix and clear its unk4. */
void func_001FB4F0(Unit *unit) {
    f32 mtx[16];
    Motion *motion;

    ResetModel(unit);
    if (unit->motion) {
        func_0013D2B0(mtx);
        func_0014A770(unit->motion, mtx);
        motion = unit->motion;
        if (motion->unk28) {
            motion->unk4 = 0;
        }
    }
}
