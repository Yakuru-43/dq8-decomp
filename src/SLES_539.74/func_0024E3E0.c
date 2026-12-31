// range: 0x24E3E0 0x24E480
#include "common.h"

extern int func_00252C68();

s32 func_0024E3E0(s32 *v) {
    s32 result;

    result = func_00252C68(v[0], 0x11, v[1], v[2], v[3], v[4], v[5], v[6], v[7]);
    func_00252C68(v[0], 0x42, v[1], v[4], v[5], v[8]);
    func_00252C68(v[0], 0x41, v[1], v[4], v[5], v[9]);
    return result;
}
