// range: 0x1F94A0 0x1F9500
#include "common.h"

extern "C" {

s32 func_001EA6E0(void *fader);

struct Widget {
    u8 pad0[0x32];
    s16 hasFader;
    u8 pad34[8];
    u8 fader[0x2C];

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
    virtual void v34();
    virtual void v38();
};

inline s32 UpdateFader(Widget *widget) {
    return widget->hasFader != 0 ? func_001EA6E0(widget->fader) : 0;
}

s32 func_001F94A0(Widget *widget) {
    if (UpdateFader(widget) == 0) {
        return 0;
    }
    widget->v38();
    return 1;
}

}
