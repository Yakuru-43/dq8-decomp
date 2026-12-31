// range: 0x222CB0 0x222D50
#include "common.h"

typedef struct Counter {
    /* 0x00 */ u8 pad_00[0x2];
    /* 0x02 */ s16 digit;
    /* 0x04 */ s32 total;
    /* 0x08 */ s16 unk8;
} Counter;

s32 func_00222D50(Counter *counter);
s32 func_0022A840(s32 base, s32 exponent);
s32 func_00222D60(Counter *counter);

/* Replaces the selected decimal digit of the total, wrapping 9 <-> 0. */
void func_00222CB0(Counter *counter, s32 value) {
    s32 unit;

    if (value < 0) {
        value = 9;
    }
    if (value > 9) {
        value = 0;
    }
    unit = func_0022A840(10, func_00222D50(counter));
    counter->total -= unit * func_00222D60(counter);
    counter->total += value * unit;
}
