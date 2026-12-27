// range: 0x4675A0 0x467610
#include "common.h"

typedef struct {
    u8 pad0[0x68];
    s32 id;
    u8 pad6C[0x584];
} Effect;

extern void func_00467570();

extern Effect *D_003E1BA4 __attribute__((section(".sdata")));
extern char D_00483FD0[] __attribute__((section(".data")));

/* Find a free effect slot; returns 0 when all of them are in use. */
s32 func_004675A0(Effect **outEffect, s32 *outIndex) {
    Effect *effects = D_003E1BA4;
    s32 i;

    for (i = 0; i < 64; i++) {
        Effect *effect = effects + i;

        if (effect->id < 0) {
            *outEffect = effect;
            *outIndex = i;
            return 1;
        }
    }
    func_00467570(D_00483FD0);
    return 0;
}
