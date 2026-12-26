// range: 0x1A8D90 0x1A8DC0
#include "common.h"

s32 func_001A8D90(char *arg0, char *arg1) {
    s32 running = *(s32 *)(arg1 + 0xA4) < *(s32 *)(arg0 + 0x30);

    if (!running) {
        *(s32 *)(arg1 + 0xA4) = 0;
        return 0;
    }
    *(s32 *)(arg1 + 0xA4) += 1;
    return 1;
}
