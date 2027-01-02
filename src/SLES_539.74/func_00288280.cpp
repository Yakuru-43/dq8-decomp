// range: 0x288280 0x288330
#include "common.h"

extern "C" {

struct Skeleton {
    s32 unk0;
    s32 unk4;
};

struct Matrix {
    f32 m[4][4];
};

struct Model {
    u8 data[0x120];
    Matrix matrix;              /* 0x120 */
};

struct Node {
    u8 data[0x1B0];
    virtual s32 v08();
    virtual s32 v0C();
    virtual s32 v10();
    virtual s32 v14();
};

struct Actor : Node {
    u8 pad1B4[0x270 - 0x1B4];
    Model model;                /* 0x270 */
};

s32 func_0014FEA0(Model *, s32, u32 matrix);
Skeleton *func_00151B40(Actor *);
void func_00151EA0(Model *, Skeleton *);
void func_00151F40(Model *, s32);
s32 func_0015F490(void);

s32 func_00288280(Actor *actor) {
    if (actor->v14() == 0) {
        return 0;
    }
    s32 task = func_0015F490();
    Model *model = &actor->model;
    Skeleton *skeleton = func_00151B40(actor);
    func_00151EA0(model, skeleton);
    if (skeleton != NULL) {
        func_00151F40(model, skeleton->unk4);
    } else {
        func_00151F40(model, 0);
    }
    return func_0014FEA0(model, task, (u32)&model->matrix);
}

}
