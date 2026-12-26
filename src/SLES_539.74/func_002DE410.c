// range: 0x2DE410 0x2DE450
#include "common.h"

s32 func_002DE490(char *, s32);

s32 func_002DE410(char *arg0) {
    s32 temp_v0;

    temp_v0 = func_002DE490(arg0, 0xF);
    if (temp_v0 != 0) {
        return *(s32 *)(arg0 + 0x2C);
    }
    return 0;
}
