// range: 0x22A580 0x22A640
#include "common.h"

extern void *func_0015F450(void);
extern void *func_0014E240(void *heap, s32 blocks);
extern void func_00130FD0(void *dst, void *src, s32 size);
extern s32 func_0015A970(void *manager, s32 arg1, s32 arg2, void *data, s32 arg4, s32 arg5);

/* Copies a data block into a heap and hands the copy to the manager. */
s32 func_0022A580(void *src, s32 arg1, s32 size, void *heap, s32 arg4) {
    void *manager;
    void *copy;

    if (src == NULL || heap == NULL) {
        return 0;
    }
    manager = func_0015F450();
    copy = func_0014E240(heap, (size >> 4) + 1);
    func_00130FD0(copy, src, size);
    return func_0015A970(manager, arg4, arg1, copy, 0, 0);
}
