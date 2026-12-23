// range: 0x1A61C0 0x1A61F0
#include "common.h"

s32 func_001A61C0(char *arg0, char *arg1) {
    s32 running = *(s32 *)(arg1 + 0x44) < *(s32 *)(arg0 + 0x20);

    if (!running) {
        *(s32 *)(arg1 + 0x44) = 0;
        return 0;
    }
    *(s32 *)(arg1 + 0x44) += 1;
    return 1;
}
