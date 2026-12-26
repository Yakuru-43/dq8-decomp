// range: 0x1A5030 0x1A5060
#include "common.h"

s32 func_001A5030(char *arg0, char *arg1) {
    s32 running = *(s32 *)(arg1 + 0x4C) < *(s32 *)(arg0 + 0x20);

    if (!running) {
        *(s32 *)(arg1 + 0x4C) = 0;
        return 0;
    }
    *(s32 *)(arg1 + 0x4C) += 1;
    return 1;
}
