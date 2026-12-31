// range: 0x46DC40 0x46DCB0
#include "common.h"

typedef struct {
    /* 0x000 */ u8 type;
    u8 pad1[0x14F];
} Effect;

typedef struct {
    /* 0x00 */ s32 active;
    u8 pad4[0xC];
    /* 0x10 */ Effect effects[32];
} EffectManager;

s32 func_0046DC40(EffectManager *manager, s32 type, Effect **out, s32 max) {
    s32 count = 0;
    s32 i;

    for (i = 0; i < 32; i++) {
        Effect *effect = &manager->effects[i];

        if (effect->type != 0 && effect->type == type) {
            out[count++] = effect;
            if (count == max) {
                break;
            }
        }
    }
    return count;
}
