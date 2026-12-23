// range: 0x181C70 0x181CA0
// flags: -flag divbyzerocheck
#include "common.h"

/* Values above 1000 are stored scaled by 1000. */
s32 func_00181C70(char *arg0) {
    s32 value = M2C_FIELD(arg0, s16 *, 0x2D0);

    if (value > 1000) {
        value /= 1000;
    }
    return value;
}
