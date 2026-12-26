// range: 0x35BD70 0x35BDC0
#include "common.h"

typedef struct {
    u8 pad0[0x6C];
    s16 max;
    s16 current;
} Gauge;

s32 func_0035BD70(Gauge *gauge, s32 amount, s32 *change) {
    s32 old = gauge->current;

    s32 value = old + amount;

    if (value < 0) {
        value = 0;
    }
    if (value > gauge->max) {
        value = gauge->max;
    }
    gauge->current = value;
    if (change != 0) {
        *change = gauge->current - old;
    }
    return gauge->current;
}
