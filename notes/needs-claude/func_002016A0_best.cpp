// range: 0x2016A0 0x2016D0
#include "common.h"

struct Gauge {
    /* 0x00 */ char pad00[0x6C];
    /* 0x6C */ s16 current;
    /* 0x6E */ s16 max;
};

/* Same body as func_00201740. */
inline s16 GetGauge(Gauge *gauge, s32 *current) {
    if ((current != NULL) != false) {
        *current = gauge->current;
    }
    return gauge->max;
}

extern "C" s32 func_002016A0(Gauge *gauge) {
    s32 current = 0;

    GetGauge(gauge, &current);
    return current;
}
