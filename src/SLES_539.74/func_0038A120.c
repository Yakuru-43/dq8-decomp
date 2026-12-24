// range: 0x38A120 0x38A160
#include "common.h"

typedef struct Effect {
    u8 unk0;
    u8 enabled; /* 0x01 */
} Effect;

extern void func_00389DF0(Effect *, s32);

void func_0038A120(Effect *effect, s32 enabled) {
    effect->enabled = enabled;
    if (effect->enabled == 0) {
        func_00389DF0(effect, 1);
    }
}
