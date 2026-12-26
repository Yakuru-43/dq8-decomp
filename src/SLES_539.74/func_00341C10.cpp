// range: 0x341C10 0x341C40
#include "common.h"

extern "C" {

s32 func_0035BDC0(void *obj, s32 id);

s32 func_00341C10(void **slot, s32 id) {
    void *obj = *slot;

    if ((obj != 0) != false) {
        return func_0035BDC0(obj, id);
    }
    return id;
}

}  // extern "C"
