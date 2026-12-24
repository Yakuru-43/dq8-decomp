// range: 0x230D90 0x230DE0
#include "common.h"

extern "C" {

struct Motion {
    u8 data[0x4C];
    virtual void v_0x08(); /* vptr at 0x4C */
    virtual void v_0x0C();
    virtual void v_0x10();
};

struct Actor {
    u8 pad0[0x5C];
    Motion motion;         /* 0x5C */
    s32 unkAC;             /* 0xAC */
};

extern s32 func_001667C0(void *arg);

s32 func_00230D90(void *arg0, s32 arg1, Actor **arg2) {
    Actor *actor = arg2[0];

    actor->motion.v_0x10();
    actor->unkAC = func_001667C0(arg0);
    return 1;
}

}
