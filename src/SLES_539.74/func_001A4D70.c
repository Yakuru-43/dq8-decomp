// range: 0x1A4D70 0x1A4DA0
#include "common.h"

s32 func_001A4D70(char *arg0, char *arg1) {
    s32 running = *(s32 *)(arg1 + 0x50) < *(s32 *)(arg0 + 0x20);

    if (!running) {
        *(s32 *)(arg1 + 0x50) = 0;
        return 0;
    }
    *(s32 *)(arg1 + 0x50) += 1;
    return 1;
}
