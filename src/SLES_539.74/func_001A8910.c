// range: 0x1A8910 0x1A8940
#include "common.h"

s32 func_001A8910(char *arg0, char *arg1) {
    s32 running = *(s32 *)(arg1 + 0xAC) < *(s32 *)(arg0 + 0x30);

    if (!running) {
        *(s32 *)(arg1 + 0xAC) = 0;
        return 0;
    }
    *(s32 *)(arg1 + 0xAC) += 1;
    return 1;
}
