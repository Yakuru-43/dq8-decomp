// range: 0x38A160 0x38A200
#include "common.h"

extern "C" {

struct Effect {
    u8 active;  /* 0x00 */
    u8 enabled; /* 0x01 */
    s16 unk2;
    s16 unk4;
    s16 unk6;
    u8 unk8;
    s32 handle; /* 0x0C */
    s16 unk10;
};

extern s32 func_00151B40(s32 handle);
extern void func_00389DF0(Effect *effect, s32 arg1);

inline u8 IsPlaying(Effect *effect) {
    if (effect->active) {
        if (effect->handle == 0) {
            return false;
        }
        return true;
    }
    return false;
}

inline void Reset(Effect *effect) {
    effect->active = 0;
    effect->enabled = 0;
    effect->handle = 0;
    effect->unk10 = 0;
    effect->unk2 = 0;
    effect->unk4 = 3;
    effect->unk6 = 4;
    effect->unk8 = 0;
}

/* Stops and resets the effect once its handle reports it is over. */
void func_0038A160(Effect *effect) {
    if (IsPlaying(effect) != 0) {
        if (func_00151B40(effect->handle) == 0) {
            return;
        }
        func_00389DF0(effect, 0);
        Reset(effect);
        return;
    }
}

}
