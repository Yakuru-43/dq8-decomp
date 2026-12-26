// range: 0x342130 0x342160
#include "common.h"

extern "C" {

s16 func_0035BD10(void *obj, s32 index);

s16 func_00342130(void **slot, s32 index) {
    void *obj = *slot;

    if ((obj != 0) != false) {
        return func_0035BD10(obj, index);
    }
    return -1;
}

}  // extern "C"
