// range: 0x467500 0x467570
#include "common.h"

typedef struct {
    u8 pad0[0x68];
    s32 id;
    u8 pad6C[0x584];
} Effect;

extern void func_1A42B0(Effect *effect);

extern Effect *D_003E1BA4 __attribute__((section(".sdata")));

/* Update every effect in use. */
void func_00467500(void) {
    s32 i;

    for (i = 0; i < 64; i++) {
        Effect *effect = D_003E1BA4;

        effect += i;
        if (effect->id < 0) {
            continue;
        }
        func_1A42B0(effect);
    }
}
