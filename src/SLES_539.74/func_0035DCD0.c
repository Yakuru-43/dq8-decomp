// range: 0x35DCD0 0x35DD40
#include "common.h"

typedef struct Unit {
    u8 pad0[0x94];
    s32 power; /* 0x94 */
} Unit;

s8 func_0035DE00(void *obj);

/* Boosted power: +200 up to 999 for type 5, doubled up to 0xFFFF otherwise. */
s32 func_0035DCD0(Unit *unit) {
    s32 power = unit->power;

    if (func_0035DE00(unit) == 5) {
        power += 200;
        if (power > 999) {
            power = 999;
        }
    } else {
        power *= 2;
        if (power > 0xFFFF) {
            power = 0xFFFF;
        }
    }
    return power;
}
