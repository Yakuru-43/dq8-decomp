// range: 0x353DD0 0x353E00
#include "common.h"

f32 func_00353B30(void *obj, s32 arg1, s32 arg2, s32 *ids, s32 count);

/* func_00353B30 for a single id, truncated to a whole number. */
f32 func_00353DD0(void *obj, s32 arg1, s32 arg2, s32 id) {
    return (s32)func_00353B30(obj, arg1, arg2, &id, 1);
}
