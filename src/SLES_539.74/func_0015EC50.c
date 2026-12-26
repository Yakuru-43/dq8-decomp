// range: 0x15EC50 0x15EC60
#include "common.h"

s32 func_0015EC60(s32 slot, void *image, s32 arg2, s32 arg3, u8 flag);

/* func_0015EC60 with its flag set. */
s32 func_0015EC50(s32 slot, void *image, s32 arg2, s32 arg3) {
    return func_0015EC60(slot, image, arg2, arg3, 1);
}
