// range: 0x204AB0 0x204B00
#include "common.h"

void *func_002061F0(s32, s32);
s32 func_00201BD0(void *);

s32 func_00204AB0(s32 arg0, s32 arg1, s32 arg2) {
    void *entry;
    s32 value;

    entry = func_002061F0(arg0, arg1);
    if (entry != NULL) {
        value = func_00201BD0(entry);
        if (arg2 == 1) {
            value++;
        }
        return value;
    }
    return 0;
}
