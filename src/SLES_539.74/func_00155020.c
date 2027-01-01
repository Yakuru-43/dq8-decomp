// range: 0x155020 0x1550D0
#include "common.h"

void *func_0014E130(void *heap, s32 blocks);
void func_0014D5D0(void *dst, void *src, s32 blocks);
u32 func_0014C4A0(void *obj, void *data);

/* Hands the data to the object, first copying it to the heap when a size is
 * given.  Nonzero when the call on the object returned 0. */
u8 func_00155020(void *obj, void *data, void *heap, s32 size) {
    s32 blocks;
    void *copy;

    if (data != NULL) {
        if (size > 0) {
            blocks = size / 16 + 1;
            copy = func_0014E130(heap, blocks);
            if (copy == NULL) {
                return 0;
            }
            func_0014D5D0(copy, data, blocks);
            data = copy;
        }
        return !(func_0014C4A0(obj, data) > 0);
    }
    return 0;
}
