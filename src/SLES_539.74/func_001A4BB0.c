// range: 0x1A4BB0 0x1A4BE0
#include "common.h"

s32 func_001A4BB0(char *arg0, char *arg1) {
    s32 running = *(s32 *)(arg1 + 0x58) < *(s32 *)(arg0 + 0x20);

    if (!running) {
        *(s32 *)(arg1 + 0x58) = 0;
        return 0;
    }
    *(s32 *)(arg1 + 0x58) += 1;
    return 1;
}
