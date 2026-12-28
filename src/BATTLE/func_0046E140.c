// range: 0x46E140 0x46E1B0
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

void func_0046EDF0(Effect *effect);

void func_0046E140(EffectManager *manager, s32 type) {
    Effect *effect = manager->effects;
    s32 i;

    for (i = 0; i < 32; i++, effect++) {
        if (effect->type != 0 && effect->type == type) {
            func_0046EDF0(effect);
        }
    }
}
