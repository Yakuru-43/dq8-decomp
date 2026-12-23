// range: 0x1AA7E0 0x1AA810
#include "common.h"

s32 func_001AA7E0(char *arg0, char *arg1) {
    s32 running = *(s32 *)(arg1 + 0xA0) < *(s32 *)(arg0 + 0x30);

    if (!running) {
        *(s32 *)(arg1 + 0xA0) = 0;
        return 0;
    }
    *(s32 *)(arg1 + 0xA0) += 1;
    return 1;
}
