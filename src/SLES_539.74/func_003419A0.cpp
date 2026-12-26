// range: 0x3419A0 0x3419D0
#include "common.h"

extern "C" {

s16 func_0035C220(void *obj, s16 *delta, s32 both);

s16 func_003419A0(void **slot, s16 *delta) {
    void *obj = *slot;

    if ((obj != 0) != false) {
        return func_0035C220(obj, delta, 0);
    }
    return 0;
}

}  // extern "C"
