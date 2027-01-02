// range: 0x204040 0x204100
#include "common.h"

s32 func_00201DB0(s32);
s32 func_00206080(s32, s32);
s32 func_00206D70(s32, s32, s32, s32);

/* First usable slot whose value for `arg1` differs from `value`, or -1. */
s32 func_00204040(s32 arg0, s32 arg1, s32 value) {
    s32 found = -1;
    s32 slots = func_00201DB0(arg0);
    s32 i;
    s32 result;

    for (i = 0; i < 5; i++) {
        if (i < 4 && func_00206080(arg0, i) == 0) {
            continue;
        }
        result = func_00206D70(slots, i, arg1, value);
        if (result != value) {
            found = i;
            break;
        }
    }
    return found;
}
