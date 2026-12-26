// range: 0x1FF5E0 0x1FF620
#include "common.h"

extern "C" {

extern f32 D_003DF3D0;

struct Actor {
    u8 pad0[0xC0];
    virtual void vfunc_08();
    virtual void vfunc_0C();
    virtual f32 GetAngle();
};

f32 func_001FF5E0(Actor *actor) {
    return D_003DF3D0 * actor->GetAngle() / 180.0f;
}

}
