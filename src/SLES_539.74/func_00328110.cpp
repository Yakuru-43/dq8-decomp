// range: 0x328110 0x328190
#include "common.h"

extern "C" {

/* Linear congruential generator: advances the seed, returns a value in 0..1. */
f32 func_00328110(u32 *seed) {
    *seed = *seed * 0x5D588B65 + 1;
    return (f32) (*seed % 0x19660D) / (f32) 0x19660C;
}

}
