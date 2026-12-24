// range: 0x2016D0 0x201700
#include "common.h"

struct Gauge {
    /* 0x00 */ char pad00[0x64];
    /* 0x64 */ s32 current;
    /* 0x68 */ s32 max;
};

/* Same body as func_00201760. */
inline s32 GetGauge(Gauge *gauge, s32 *current) {
    if ((current != NULL) != false) {
        *current = gauge->current;
    }
    return gauge->max;
}

extern "C" s32 func_002016D0(Gauge *gauge) {
    s32 current = 0;

    GetGauge(gauge, &current);
    return current;
}
