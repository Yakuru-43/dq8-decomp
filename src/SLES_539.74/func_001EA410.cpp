// range: 0x1EA410 0x1EA450
#include "common.h"

extern "C" {

struct Fader {
    char pad0[0x1C0];
    s32 active;
    s32 unk1C4;
    s32 state;
    char pad1CC[0x14];
    f32 step;
};

void func_001EA410(Fader *fader) {
    if (fader->active != 0) {
        bool idle = fader->state == 0;
        if (idle != false) {
            fader->step = 1.0f;
        } else {
            fader->step = 0.0f;
        }
        fader->step = -1.0f;
    } else {
        fader->step = 0.0f;
    }
}

}
