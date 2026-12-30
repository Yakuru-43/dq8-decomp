// range: 0x227980 0x227A10
#include "common.h"

extern void *func_002D34C0(void);
extern void func_002D6B20(void *obj, s32 texture, s32 part, s32 x, s32 y);
extern void func_002D6A80(void *obj, s32 texture, s32 part, s32 x, s32 y, s32 arg5, f32 time);

/* shows the picture of an entry, at once or over half a second */
void func_00227980(s32 index, s32 immediate) {
    void *obj = func_002D34C0();

    if (obj == NULL) {
        return;
    }
    if (immediate != 0) {
        func_002D6B20(obj, index + 0x13F5, 0x18703, -0x1E, 0x20);
    } else {
        func_002D6A80(obj, index + 0x13F5, 0x18703, -0x1E, 0x20, 0, 0.5f);
    }
}
