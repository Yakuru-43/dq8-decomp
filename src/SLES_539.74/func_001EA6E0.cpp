// range: 0x1EA6E0 0x1EA730
#include "common.h"

extern "C" {

struct Fader {
    s32 state;
    char pad4[0x10];
    s32 active;
    f32 step;
};

s32 func_001EA6E0(Fader *fader) {
    if (fader->active != 0) {
        return (u8)(0.0f == fader->step ? 0 : 1);
    }
    return (fader->state == 0) != false;
}

}
