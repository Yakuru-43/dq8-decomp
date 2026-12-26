// range: 0x29EF40 0x29EF90
#include "common.h"

extern "C" {

struct Interpolator {
    /* 0x00 */ s32 unk0;
    /* 0x04 vptr */
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual f32 GetRatio();
};

f32 func_0029EF40(Interpolator *interp, f32 from, f32 to) {
    return from + (to - from) * interp->GetRatio();
}

}
