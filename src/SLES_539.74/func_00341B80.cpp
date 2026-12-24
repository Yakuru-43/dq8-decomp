// range: 0x341B80 0x341BD0
#include "common.h"

extern "C" {

f32 func_0035D830(void *record, void *other);

f32 func_00341B80(void **slot, void **otherSlot) {
    void *record = *slot;

    if ((record != 0) == false) {
        return 0.0f;
    }
    void *other = *otherSlot;
    if ((other != 0) != false) {
        return func_0035D830(record, other);
    }
    return 0.0f;
}

}  // extern "C"
