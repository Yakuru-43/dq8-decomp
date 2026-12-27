// range: 0x33A9E0 0x33AA50
#include "common.h"

struct ModelBase {
    u8 pad0[0x1B0];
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
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5C();
};

struct Model : ModelBase {
    u8 pad1B4[0x4DC - 0x1B4];
    s32 field_4DC;

    s32 GetId();
};

inline s32 Model::GetId() {
    return field_4DC;
}

struct Holder {
    s32 field_00;
    Model *model;
};

extern "C" {
s32 func_0015F450(void);
void func_00159630(s32, s32);

void func_0033A9E0(Holder *holder) {
    Model *model = holder->model;

    if (model != 0) {
        s32 id = model->GetId();

        func_00159630(func_0015F450(), id);
        holder->model->v58();
        holder->model->v5C();
    }
}
}
