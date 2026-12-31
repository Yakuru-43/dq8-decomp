// range: 0x35BE70 0x35BF00
#include "common.h"

typedef struct {
    u8 pad0[0x6C];
    s16 max;
    s16 current;
} Gauge;

s32 func_00201740(Gauge *, s32 *);
s8 func_0035DE00(Gauge *);
s32 func_0035BD70(Gauge *, s32, s32 *);

/* Spends `amount` from the gauge and returns the change; a value of 255 is never used up. */
s32 func_0035BE70(Gauge *gauge, s32 amount) {
    s32 extra = 0;
    s32 change;
    s32 value = func_00201740(gauge, &extra);

    if (func_0035DE00(gauge) != 5 && value == 255) {
        return -amount;
    }
    change = 0;
    func_0035BD70(gauge, -amount, &change);
    return -change;
}
