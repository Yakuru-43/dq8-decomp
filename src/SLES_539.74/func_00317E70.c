// range: 0x317E70 0x317EF0
#include "common.h"

extern u8 func_00340530(void *source);
extern u8 func_00340520(void *source);
extern u8 func_00340620(void *source);
extern f32 func_00317C40(void *obj, u8 arg1, u8 arg2, u8 arg3, void *arg4);

/* Calls func_00317C40 with the three bytes read from `source`. */
f32 func_00317E70(void *obj, void *source, void *arg2) {
    return func_00317C40(obj, func_00340530(source), func_00340520(source), func_00340620(source), arg2);
}
