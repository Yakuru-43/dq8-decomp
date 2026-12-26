// range: 0x341C70 0x341CA0
#include "common.h"

extern "C" {

void func_0035D2D0(void *obj, s32 index, s32 value);

void func_00341C70(void **slot, s32 index, s32 value) {
    void *obj = *slot;

    if ((obj != 0) == false) {
        return;
    }
    func_0035D2D0(obj, index, value);
}

}  // extern "C"
