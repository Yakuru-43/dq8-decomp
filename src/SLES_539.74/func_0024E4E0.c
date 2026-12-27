// range: 0x24E4E0 0x24E550
#include "common.h"

extern int func_00252C68();

/* sends commands 0x11 and 0x42 to the same target */
s32 func_0024E4E0(void *arg0) {
    s32 *v = arg0;

    func_00252C68(v[0], 0x11, v[1], v[2], v[3], v[4], v[5], v[6], v[7]);
    func_00252C68(v[0], 0x42, v[1], v[4], v[5], 0);
    return 0;
}
