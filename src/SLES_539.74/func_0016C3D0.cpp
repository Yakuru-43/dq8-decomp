// range: 0x16C3D0 0x16C450
#include "common.h"

extern "C" {

struct Model {
    u8 data[0x1B0];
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
    virtual void v34(f32 *position, f32 angle);     /* slot 0x34 */
};

struct Entry {
    s32 state;                  /* 0x00 */
    u8 data[0x34];
    Model *model;               /* 0x38 */
};

struct Owner {
    u8 pad0[0x44C0];
    f32 angle;                  /* 0x44C0 */
    u8 pad44C4[0xC];
    f32 position[4];            /* 0x44D0 */
};

extern Entry *func_0016B920(Owner *owner, s32 index);

static inline bool IsFree(Entry *entry) {
    return entry->state == 0;
}

static inline Model *GetModel(Entry *entry) {
    if (entry == NULL) {
        return NULL;
    }
    if (IsFree(entry) != false) {
        return NULL;
    }
    return entry->model;
}

/* Passes the owner's position and angle to the model of one entry. */
void func_0016C3D0(Owner *owner, s32 index) {
    Model *model = GetModel(func_0016B920(owner, index));

    if (model != NULL) {
        model->v34(owner->position, owner->angle);
    }
}

}
