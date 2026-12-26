// range: 0x460170 0x4601B0
#include "common.h"

/* Clamp to 0..255. */
f32 func_00460170(f32 value) {
    if (value < 0.0f) {
        return 0.0f;
    }
    return 255.0f < value ? 255.0f : value;
}
