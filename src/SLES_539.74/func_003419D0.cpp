// range: 0x3419D0 0x341A00
#include "common.h"

extern "C" {

s16 func_0035C2D0(void *obj, s16 *delta, s32 both);

s16 func_003419D0(void **slot, s16 *delta) {
    void *obj = *slot;

    if ((obj != 0) != false) {
        return func_0035C2D0(obj, delta, 0);
    }
    return 0;
}

}  // extern "C"
