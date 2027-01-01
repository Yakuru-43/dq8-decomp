// range: 0x2BF030 0x2BF0E0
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
    virtual void v44(f32 value);
    virtual void v48();
    virtual void v4C();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5C(); /* vtable slot 0x5C */
};

extern "C" {
extern u8 D_0044F0F0[];
extern void func_002C0250(void *owner, s32 id, Model **models);
extern void func_002C00D0(Model *model);
extern void *func_0015F450(void);
extern void func_00159630(void *list, s32 id);
extern void func_002C1640(void *work, s32 id, s32 state);
extern void func_0016B5F0(void *owner, s32 arg1, s32 id);

/* Resets the fourth model of slot `id` and releases what the slot holds. */
void func_002BF030(void *owner, s32 id) {
    Model *models[4];
    void *list;

    func_002C0250(owner, id, models);
    func_002C00D0(models[3]);
    list = func_0015F450();
    func_00159630(list, id * 3 + 0x56);
    models[3]->v5C();
    func_002C1640(D_0044F0F0, id, 2);
    func_0016B5F0(owner, 1, id * 3 + 0xA);
}
}
