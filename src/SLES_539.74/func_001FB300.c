// range: 0x1FB300 0x1FB380
#include "common.h"

typedef struct Model {
    u8 pad0[0x100];
    s32 unk100;
} Model;

typedef struct Unit {
    u8 pad0[0x6C];
    Model *model;
} Unit;

extern void func_001E9A30(Unit *unit, f32 *mtx);
extern void func_00151C90(Model *model, f32 *mtx);
extern s32 func_001527A0(Model *model, s32 arg1, s32 arg2);
extern void func_00151E10(Model *model);

static inline void UpdateMatrix(Unit *unit) {
    f32 mtx[16];

    if (unit->model != NULL) {
        func_001E9A30(unit, mtx);
        func_00151C90(unit->model, mtx);
    }
}

static inline void ResetModel(Unit *unit) {
    Model *model = unit->model;

    if (model != NULL) {
        model->unk100 = 0;
        func_00151E10(model);
    }
}

/* Place the unit's model, run func_001527A0 on it, then reset it. */
s32 func_001FB300(Unit *unit, s32 arg1) {
    s32 result;

    if (unit->model == NULL) {
        return 0;
    }
    UpdateMatrix(unit);
    result = func_001527A0(unit->model, arg1, 0);
    ResetModel(unit);
    return result;
}
