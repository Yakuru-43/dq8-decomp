// range: 0x201700 0x201740
#include "common.h"

typedef struct Gauge {
    char pad0[0x64];
    s32 max;
    s32 current;
} Gauge;

f32 func_00201700(Gauge *gauge) {
    if ((f32)gauge->max == 0.0f) {
        return 1.0f;
    }
    return (f32)gauge->current / (f32)gauge->max;
}
