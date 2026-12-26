// range: 0x1A4CC0 0x1A4CF0
#include "common.h"

s32 func_001A4CC0(char *arg0, char *arg1) {
    s32 running = *(s32 *)(arg1 + 0x54) < *(s32 *)(arg0 + 0x20);

    if (!running) {
        *(s32 *)(arg1 + 0x54) = 0;
        return 0;
    }
    *(s32 *)(arg1 + 0x54) += 1;
    return 1;
}
