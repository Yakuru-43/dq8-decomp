// range: 0x463C80 0x463CF0
#include "common.h"

extern s32 func_004655C0(void);
extern void func_22AB50(s32 arg0);
extern void func_37DF40(s32 arg0);
extern void func_22A920(s32 arg0);
extern void *func_201CD0(void);
extern void func_370C00(void *archive, char *name, s32 show);

extern char D_00478FA8[];

/* Show the D_00478FA8 entry when there is something to list. */
s32 func_00463C80(void) {
    if (func_004655C0() <= 0) {
        return 1;
    }
    func_22AB50(0);
    func_37DF40(0);
    func_22A920(0);
    func_370C00(func_201CD0(), D_00478FA8, 1);
    return 1;
}
