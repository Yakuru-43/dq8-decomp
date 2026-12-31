// range: 0x2C8E20 0x2C8EC0
#include "common.h"

extern void func_0016D320(s32 obj, s32 id);
extern char *func_0016D5B0(s32 obj, s32 id);
extern s32 func_0016B7E0(s32 obj, s32 arg1, s32 id);
extern s32 func_001E7360(char *anim, s32 arg1);
extern void func_0016B5F0(s32 obj, s32 arg1, s32 id);

/* Update entry 0xB5 of `obj`, and stop it once its animation has ended. */
void func_002C8E20(s32 obj) {
    char *item;

    func_0016D320(obj, 0xB5);
    item = func_0016D5B0(obj, 0xB5);
    if (item == NULL) {
        return;
    }
    if (func_0016B7E0(obj, 1, 0xB5) != 0) {
        if (func_001E7360(item + 0x1F0, -1) != 0) {
            func_0016B5F0(obj, 1, 0xB5);
        }
    }
}
