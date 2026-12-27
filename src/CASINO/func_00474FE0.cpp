// range: 0x474FE0 0x475030
#include "common.h"

struct Model {
    /* 0x00 */ u8 data[0xC0];
    /* 0xC0: vptr; the two methods used here are at slots 0xA4 and 0xA8 */
    virtual void v08(void);
    virtual void v0C(void);
    virtual void v10(void);
    virtual void v14(void);
    virtual void v18(void);
    virtual void v1C(void);
    virtual void v20(void);
    virtual void v24(void);
    virtual void v28(void);
    virtual void v2C(void);
    virtual void v30(void);
    virtual void v34(void);
    virtual void v38(void);
    virtual void v3C(void);
    virtual void v40(void);
    virtual void v44(void);
    virtual void v48(void);
    virtual void v4C(void);
    virtual void v50(void);
    virtual void v54(void);
    virtual void v58(void);
    virtual void v5C(void);
    virtual void v60(void);
    virtual void v64(void);
    virtual void v68(void);
    virtual void v6C(void);
    virtual void v70(void);
    virtual void v74(void);
    virtual void v78(void);
    virtual void v7C(void);
    virtual void v80(void);
    virtual void v84(void);
    virtual void v88(void);
    virtual void v8C(void);
    virtual void v90(void);
    virtual void v94(void);
    virtual void v98(void);
    virtual void v9C(void);
    virtual void vA0(void);
    virtual void vA4(f32 *vec);
    virtual void vA8(f32 *vec);
};

struct Actor {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ Model *model;
    /* 0x08 */ u8 pad8[8];
    /* 0x10 */ f32 vec10[4];
    /* 0x20 */ f32 vec20[4];
};

extern "C" {

void func_00474FE0(Actor *actor, Model *model) {
    actor->model = model;
    actor->model->vA4(actor->vec10);
    actor->model->vA8(actor->vec20);
}

}
