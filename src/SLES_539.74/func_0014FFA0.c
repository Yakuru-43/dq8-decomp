// range: 0x14FFA0 0x150030
#include "common.h"

s32 func_00150BA0(void);
void func_00150A60(s32, void *);
s32 func_00150030(s32, s32, void *);
s32 func_0014F500(s32, s32, void *);

/* func_0014FF20's twin with a null check on the last argument. */
s32 func_0014FFA0(s32 arg0, s32 arg1, void *arg2) {
    if (arg2 != NULL) {
        if (func_00150BA0() == 0) {
            return 0;
        }
    } else {
        return 0;
    }
    func_00150A60(arg0, arg2);
    if (func_00150030(arg0, arg1, arg2) == 0) {
        return 0;
    }
    return func_0014F500(arg0, arg1, arg2);
}
