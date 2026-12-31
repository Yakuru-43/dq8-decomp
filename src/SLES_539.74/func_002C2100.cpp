// range: 0x2C2100 0x2C2180
#include "common.h"

struct Object {
    u8 pad0[0xC0];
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
};

struct Scene {
    u8 pad0[0x5378];
    s8 state;                       /* 0x5378 */
};

extern "C" {

s32 func_00201E70(void);
void func_0018CBB0(Scene *, s32);
void func_002B9DF0(void *);
Object *func_0016AF30(Scene *, s32);

/* Leaves state 2: shuts down unit 4 and notifies the first object. */
void func_002C2100(Scene *scene) {
    if (scene == NULL) {
        return;
    }
    if (scene->state == 2) {
        scene->state = 0;
        func_0018CBB0(scene, func_00201E70());
        func_002B9DF0(scene);
        func_0016AF30(scene, 0)->v54();
    }
}

}
