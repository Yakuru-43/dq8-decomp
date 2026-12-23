// range: 0x1A1FE0 0x1A2000
#include "common.h"

s32 func_001A17F0(void *, char *, char *, s32 *, s32, s32, u8, u8);

s32 func_001A1FE0(void *arg0, char *arg1) {
    return func_001A17F0(arg0, arg1, arg1 + 0x80, (s32 *)(arg1 + 0xC0),
                         M2C_FIELD(arg1, s32 *, 0xD8), M2C_FIELD(arg1, s32 *, 0xDC),
                         M2C_FIELD(arg1, u8 *, 0xE0), M2C_FIELD(arg1, u8 *, 0xE1));
}
