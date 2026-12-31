// range: 0x2C00D0 0x2C0170
#include "common.h"

class Model {
public:
    u8 unk0[0x1B0];
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44(f32 value); /* vtable slot 0x44 */
};

extern "C" {
extern void func_00151E10(Model *model);
extern s32 func_002C0170(void *model);
extern void func_00190A60(void *model, f32 x, f32 y, f32 z);
extern void func_00190A10(void *model, f32 x, f32 y, f32 z);
extern void func_0027B8B0(void *model, f32 x, f32 y, f32 z);
extern void func_00151920(Model *model);

/* Resets a model: both its vectors to 0, the third one to 1. */
void func_002C00D0(Model *model) {
    if (model != NULL) {
        func_00151E10(model);
        func_002C0170(model);
        func_00190A60(model, 0.0f, 0.0f, 0.0f);
        func_00190A10(model, 0.0f, 0.0f, 0.0f);
        func_0027B8B0(model, 1.0f, 1.0f, 1.0f);
        func_00151920(model);
        model->v44(1.0f);
    }
}
}
