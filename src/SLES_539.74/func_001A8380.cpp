// range: 0x1A8380 0x1A83A0
#include "common.h"

extern "C" {

u8 func_001A8380(void *arg0) {
    s32 used = M2C_FIELD(arg0, s32 *, 0x20) != 0;
    return used ^ 1;
}

}
