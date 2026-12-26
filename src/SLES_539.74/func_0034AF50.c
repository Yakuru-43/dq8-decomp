// range: 0x34AF50 0x34AFA0
#include "common.h"

extern s32 func_0015F450(void);
extern s32 func_0015AEF0(s32, char *, s32);
extern char *D_003AE5A0[];

s32 func_0034AF50(s32 index) {
    s32 mgr = func_0015F450();

    return func_0015AEF0(mgr, D_003AE5A0[index], -1);
}
