// range: 0x203940 0x2039B0
#include "common.h"

s32 func_00201DB0(s32);
void *func_002072F0(s32, s32);
s32 func_00206730(s32, s32, s32 *);

s32 func_00203940(s32 arg0, s32 index, s32 which) {
    s32 values[5];
    s32 table;

    table = func_00201DB0(arg0);
    if (func_002072F0(table, index) != NULL) {
        func_00206730(table, index, values);
        return values[which];
    }
    return 0;
}
