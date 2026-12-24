// range: 0x342050 0x342080
#include "common.h"

extern "C" {

u8 func_0035E570(void *obj);

s32 func_00342050(void **slot) {
    void *obj = *slot;

    if ((obj != 0) != false) {
        return func_0035E570(obj);
    }
    return 0;
}

}  // extern "C"
