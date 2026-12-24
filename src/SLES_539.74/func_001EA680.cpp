// range: 0x1EA680 0x1EA6C0
#include "common.h"

extern "C" {

struct Fader {
    s32 state;
    char pad4[0x14];
    f32 step;
};

void func_001EA680(Fader *fader, s32 active) {
    if (active != 0) {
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
