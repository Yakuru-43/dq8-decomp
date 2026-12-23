// range: 0x1AA990 0x1AA9C0
#include "common.h"

s32 func_001AA990(char *arg0, char *arg1) {
    s32 running = *(s32 *)(arg1 + 0x9C) < *(s32 *)(arg0 + 0x30);

    if (!running) {
        *(s32 *)(arg1 + 0x9C) = 0;
        return 0;
    }
    *(s32 *)(arg1 + 0x9C) += 1;
    return 1;
}
