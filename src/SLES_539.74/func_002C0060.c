// range: 0x2C0060 0x2C00D0
#include "common.h"

extern void func_002C0250(void *, s32, s32 *);
extern void func_00151E10(s32);
extern void func_002C00D0(s32);

/* Looks up four items; the first one goes to its own handler. */
void func_002C0060(void *arg0, s32 arg1) {
    s32 items[4];
    s32 i;

    func_002C0250(arg0, arg1, items);
    for (i = 0; i < 4; i++) {
        if (items[i] != 0) {
            if (i == 0) {
                func_00151E10(items[i]);
            } else {
                func_002C00D0(items[i]);
            }
        }
    }
}
