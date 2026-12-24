// range: 0x342320 0x342360
#include "common.h"

extern "C" {

s32 func_0035D520(void *obj);

s8 func_00342320(void **slot) {
    void *obj = *slot;

    if ((obj != 0) != false) {
        return func_0035D520(obj);
    }
    return 0;
}

}  // extern "C"
