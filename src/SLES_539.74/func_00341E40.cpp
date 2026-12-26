// range: 0x341E40 0x341E80
#include "common.h"

inline void *GetObject(void **slot) {
    void *obj = 0;

    if (slot != 0) {
        obj = *slot;
    }
    return obj;
}

extern "C" {

void func_0035D9E0(void *obj, s32 arg1, void *target, s32 arg3);

void func_00341E40(void **slot, s32 arg1, void **target) {
    void *obj = *slot;

    if ((obj != 0) == false) {
        return;
    }
    func_0035D9E0(obj, arg1, GetObject(target), 0);
}

}  // extern "C"
