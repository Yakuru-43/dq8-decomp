// range: 0x460130 0x460170
#include "common.h"

/* Clamp to 20..255. */
f32 func_00460130(f32 value) {
    if (value < 20.0f) {
        return 20.0f;
    }
    return 255.0f < value ? 255.0f : value;
}
