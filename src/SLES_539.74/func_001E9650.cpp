// range: 0x1E9650 0x1E96B0
#include "common.h"

extern "C" {

struct Fader {
    s32 state;
    char pad4[0x10];
    s32 active;
    f32 step;
};

struct FadeObject {
    char pad0[0x32];
    s16 enabled;
    char pad34[8];
    Fader fader;
};

static inline s32 IsFading(FadeObject *obj) {
    if (obj->enabled == 0) {
        return 0;
    }
    if (obj->fader.active != 0) {
        if (0.0f == obj->fader.step) {
            return 0;
        }
        return 1;
    }
    if ((obj->fader.state == 0) == false) {
        return 0;
    }
    return 1;
}

s32 func_001E9650(FadeObject *obj) {
    return IsFading(obj);
}

}
