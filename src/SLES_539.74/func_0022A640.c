// range: 0x0022A640 0x0022A6F0
#include "common.h"

extern void *func_0015F450(void);
extern void *func_0014E240(void *heap, s32 blocks);
extern void func_00130FD0(void *dst, void *src, s32 size);
extern void func_0015A4A0(void *manager, void *data, s32 arg2, s32 arg3, s32 arg4);

/* Copies a data block into a heap and registers the copy; returns the copy. */
void *func_0022A640(void *src, s32 size, void *heap, s32 arg3) {
    void *manager;
    void *copy;

    if (src == NULL || heap == NULL) {
        return NULL;
    }
    manager = func_0015F450();
    copy = func_0014E240(heap, (size >> 4) + 1);
    func_00130FD0(copy, src, size);
    func_0015A4A0(manager, copy, arg3, 0, 0);
    return copy;
}
