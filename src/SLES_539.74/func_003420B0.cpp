// range: 0x3420B0 0x3420F0
#include "common.h"

extern "C" {

s32 func_0035E590(void *obj);

s32 func_003420B0(void **slot) {
    void *obj = *slot;

    if ((obj != 0) != false) {
        return func_0035E590(obj) == 0;
    }
    return 0;
}

}  // extern "C"
