// range: 0x297AD0 0x297B70
#include "common.h"

extern char D_00421AD0[] __attribute__((section(".data")));

extern s32 func_002C17B0(void);
extern s32 func_002C17F0(void);
extern void *func_003590A0(void *list, s32 id, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
extern void func_00299580(void *obj, void *target, s32 kind, s32 arg3, void *source, s32 arg5, s32 arg6, s32 arg7,
                          s32 arg8);

/* In mode 0x234B, starts action 0x26 of the object on entry 0x1B9. */
void func_00297AD0(void *obj) {
    void *entry;

    if (func_002C17F0()) {
        if (func_002C17B0() == 0x234B) {
            entry = func_003590A0(D_00421AD0, 0x1B9, 1, 0, -1, 0);
            if (entry) {
                func_00299580(obj, entry, 0x26, 0, entry, 2, 0, 0, 0);
            }
        }
    }
}
