// range: 0x35DB60 0x35DBB0
#include "common.h"

typedef struct {
    char pad0[0x64];
    s32 max;
    s32 current;
} Gauge;

s32 func_0035DB60(Gauge *gauge, s32 delta, s32 *applied) {
    s32 old;
    s32 next;

    old = gauge->current;
    next = old + delta;
    if (next < 0) {
        next = 0;
    }
    if (next > gauge->max) {
        next = gauge->max;
    }
    gauge->current = next;
    if (applied != NULL) {
        *applied = gauge->current - old;
    }
    return gauge->current;
}
