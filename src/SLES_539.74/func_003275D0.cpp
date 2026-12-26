// range: 0x3275D0 0x327610
#include "common.h"

class Timer {
public:
    s32 unk0;
    virtual void unk08();
    virtual void unk0C();
    virtual void unk10();
    virtual f32 GetLength();
};

extern "C" {

u8 func_003275D0(Timer *timer, f32 time) {
    return timer->GetLength() <= time ? 1 : 0;
}

}
