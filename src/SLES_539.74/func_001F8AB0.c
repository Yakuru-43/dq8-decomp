// range: 0x1F8AB0 0x1F8B30
#include "common.h"

typedef struct {
    /* 0x00 */ char pad_00[0xAC];
    /* 0xAC */ s32 hasBox;
    /* 0xB0 */ char pad_B0[0x30];
    /* 0xE0 */ u128 boxMin;
    /* 0xF0 */ u128 boxMax;
} Model;

void func_001E9A30(Model *, u128 *);
void func_0013C490(u128 *, u128 *, u128 *, u128 *, u128 *);
s32 func_0013DFF0(u128 *, u128 *, u128 *, u128 *);

/* Does the model's world-space box overlap the given {min, max} box? */
s32 func_001F8AB0(Model *model, u128 *box) {
    u128 mtx[4];
    u128 max;
    u128 min;

    if (model->hasBox == 0) {
        return 0;
    }
    func_001E9A30(model, mtx);
    func_0013C490(&min, &max, mtx, &model->boxMin, &model->boxMax);
    return func_0013DFF0(&min, &max, box, box + 1) != 0;
}
