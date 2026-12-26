// range: 0x1A8D30 0x1A8D60
#include "common.h"

s32 func_001A8D30(char *arg0, char *arg1) {
    s32 running = *(s32 *)(arg1 + 0xA8) < *(s32 *)(arg0 + 0x30);

    if (!running) {
        *(s32 *)(arg1 + 0xA8) = 0;
        return 0;
    }
    *(s32 *)(arg1 + 0xA8) += 1;
    return 1;
}
