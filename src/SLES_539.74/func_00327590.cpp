// range: 0x327590 0x3275D0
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

u8 func_00327590(Timer *timer, f32 time) {
    return timer->GetLength() <= time ? 1 : 0;
}

}
