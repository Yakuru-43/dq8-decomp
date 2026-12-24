// range: 0x1EA2D0 0x1EA320
#include "common.h"

extern "C" {
static inline s32 IsActive(char *obj) {
    if (M2C_FIELD(obj, s32 *, 0x1DC) != 0) {
        if (0.0f == M2C_FIELD(obj, f32 *, 0x1E0)) {
            return 0;
        }
        return 1;
    }
    if ((M2C_FIELD(obj, s32 *, 0x1C8) == 0) == false) {
        return 0;
    }
    return 1;
}

s32 func_001EA2D0(char *arg0) {
    return IsActive(arg0);
}
}
