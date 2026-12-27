// range: 0x340A20 0x340A90
#include "common.h"

extern "C" s64 func_00296F60(void *record);

inline s32 HasFlags(void *record, s64 mask) {
    if ((record != 0) != false) {
        return (func_00296F60(record) & mask) != 0;
    }
    return 0;
}

inline s32 IsDisabled(void *record) {
    s32 disabled = (record != 0);

    if (disabled != 0) {
        disabled = HasFlags(record, 0x2008001C);
        if (disabled != 0) {
            disabled = 1;
        }
    }
    return disabled;
}

extern "C" s32 func_00340A20(void **slot) {
    void *record = *slot;

    if ((record != 0) != false) {
        return (u8)!IsDisabled(record);
    }
    return 0;
}
