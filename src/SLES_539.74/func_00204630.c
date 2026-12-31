// range: 0x204630 0x2046B0
#include "common.h"

s32 func_00181420(void);
void *func_002061F0(s32, s32);
s32 func_00203940(s32, s32, s32);
s32 func_0024C830(s32);

s32 func_00204630(s32 arg0, s32 index) {
    s32 id;
    s32 kind;
    s32 valid;

    if (func_002061F0(arg0, index) == NULL) {
        return 0;
    }
    id = func_00203940(func_00181420(), index, 0);
    valid = 0 < id;
    if (!valid) {
        return 4;
    }
    kind = func_0024C830(id);
    if (index == 2 && kind == 1) {
        return 0xB;
    }
    return kind;
}
