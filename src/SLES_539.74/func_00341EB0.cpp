// range: 0x341EB0 0x341EE0
#include "common.h"

extern "C" {

void func_0035D5A0(void *obj, s32 index, s32 value);

void func_00341EB0(void **slot, s32 index, s32 value) {
    void *obj = *slot;

    if ((obj != 0) == false) {
        return;
    }
    func_0035D5A0(obj, index, value);
}

}  // extern "C"
