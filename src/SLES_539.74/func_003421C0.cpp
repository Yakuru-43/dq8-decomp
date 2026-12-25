// range: 0x3421C0 0x342210
#include "common.h"

extern "C" {

s64 func_00296F60(void *record);

s32 func_003421C0(void **slot, s64 mask) {
    void *record = *slot;

    if ((record != 0) != false) {
        return (mask & func_00296F60(record)) != 0;
    }
    return 0;
}

}  // extern "C"
