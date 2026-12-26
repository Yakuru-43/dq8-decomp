// range: 0x341E80 0x341EB0
#include "common.h"

extern "C" {

s64 func_0035E520(void *obj, s64 flags, s32 mode);

void func_00341E80(void **slot, s64 flags) {
    void *obj = *slot;

    if ((obj != 0) == false) {
        return;
    }
    func_0035E520(obj, flags, 0);
}

}  // extern "C"
