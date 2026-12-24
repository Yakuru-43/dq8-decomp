// range: 0x340A90 0x340AE0
#include "common.h"

extern "C" s64 func_00296F60(void *record);

inline s32 HasFlags(void *record, s64 mask) {
    if ((record != 0) != false) {
        return (func_00296F60(record) & mask) != 0;
    }
    return 0;
}

extern "C" s32 func_00340A90(void **slot) {
    void *record = *slot;

    switch (record != 0) {
    case 0:
        return 0;
    default:
        if (HasFlags(record, 0x2008001C) != 0) {
            return 1;
        }
        return 0;
    }
}
