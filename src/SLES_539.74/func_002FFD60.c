// range: 0x2FFD60 0x2FFE10
#include "common.h"

s32 func_0015F490(void);
s32 func_00145450(s32);
void func_0013F6C0(void *, s32);
void func_0013EBB0(void *, s64, s64);
void func_0013F450(void *);

/* Sets the scissor to the full screen width, between two rows. */
void func_002FFD60(void *obj, s32 top, s32 bottom) {
    s32 w;

    if (obj == 0) {
        return;
    }
    w = func_00145450(func_0015F490());
    func_0013F6C0(obj, 6);
    func_0013EBB0(obj, 0x40, ((u64)(s32)(w - 1) << 16) | ((u64)top << 32) | ((u64)bottom << 48));
    func_0013F450(obj);
}
