// range: 0x341FC0 0x341FF0
#include "common.h"

extern "C" {

s32 func_0035BD70(void *obj, s32 delta, s32 *applied);

s32 func_00341FC0(void **slot, s32 delta, s32 *applied) {
    void *obj;

    *applied = 0;
    obj = *slot;
    if ((obj != 0) != false) {
        return func_0035BD70(obj, delta, applied);
    }
    return 0;
}

}  // extern "C"
