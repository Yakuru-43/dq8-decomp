// range: 0x2681D0 0x268230
#include "common.h"

/* Linear congruential generator: advances the seed. */
static inline u32 NextRandom(s32 *seed) {
    *seed = *seed * 0x5D588B65 + 1;
    return *seed;
}

/* Next random number, scaled to 0..1. */
f32 func_002681D0(s32 *seed) {
    return (1.0f / 4294967296.0f) * (f32)NextRandom(seed);
}
