// range: 0x46BC80 0x46BD30
#include "common.h"

struct Actor {
    u8 pad0[0xC0];
    virtual void func8();
    virtual void funcC();
    virtual f32 getAngle();         /* slot 0x10 */
    virtual void setSpeed(f32 speed); /* slot 0x14 */
};

struct Motion {
    u8 pad0[0x21C];
    /* 0x21C */ s32 unk21C;
    /* 0x220 */ s32 unk220;
    /* 0x224 */ s32 active;
    /* 0x228 */ s32 unk228;
};

extern "C" {

extern const f32 D_003E1BAC __attribute__((section(".sdata")));
extern const f32 D_003DF4B4 __attribute__((section(".sdata")));

void *func_15F490(void);
void func_143160(void *obj, f32 radians);

/* Stop the motion; if it was running, also reset the actor's speed and turn to its angle. */
void func_0046BC80(Motion *motion, Actor *actor) {
    motion->unk21C = 0;
    motion->unk220 = 0;
    if (motion->active != 0) {
        actor->setSpeed(D_003E1BAC);
        void *obj = func_15F490();
        func_143160(obj, D_003DF4B4 * actor->getAngle() / 180.0f);
    }
    motion->active = 0;
    motion->unk228 = 0;
}

}
