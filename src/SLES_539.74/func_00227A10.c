// range: 0x227A10 0x227AA0
#include "common.h"

extern void *func_002D34C0(void);
extern void func_002D38E0(void *obj, s32 part, s32 visible, s32 arg3);
extern void func_002D4B50(void *obj, s32 part, s32 arg2);

/* shows or hides the picture part and sets its state */
void func_00227A10(s32 visible, s32 active) {
    void *obj = func_002D34C0();

    if (obj == NULL) {
        return;
    }
    func_002D38E0(obj, 0x18703, visible != 0, -1);
    if (active != 0) {
        func_002D4B50(obj, 0x18703, 0);
    } else {
        func_002D4B50(obj, 0x18703, 1);
    }
}
