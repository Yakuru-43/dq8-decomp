// range: 0x343C40 0x343C90
#include "common.h"

extern s32 func_00255320(void *pos, s32 *out, s32 kind, f32 range);

s32 func_00343C40(void *obj, s32 unused, void *pos) {
    s32 found;

    if (obj != NULL) {
        if (func_00255320(pos, &found, 2, (f32)5000) != 0) {
            return found;
        }
        return 0;
    }
    return 0;
}
