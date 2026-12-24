// range: 0x341E00 0x341E40
#include "common.h"

inline void *GetObject(void **slot) {
    void *obj = 0;

    if (slot != 0) {
        obj = *slot;
    }
    return obj;
}

extern "C" {

void func_0035D970(void *obj, s32 arg1, void *target);

void func_00341E00(void **slot, s32 arg1, void **target) {
    void *obj = *slot;

    if ((obj != 0) == false) {
        return;
    }
    func_0035D970(obj, arg1, GetObject(target));
}

}  // extern "C"
