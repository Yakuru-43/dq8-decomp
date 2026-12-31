// range: 0x0018DEE0 0x0018DF90
#include "common.h"

extern char *D_003E0550;

s32 func_0015F450(void);
s32 func_0017A790(void);
s32 func_0017A780(void);
void func_00159630(s32 manager, s32 key);
void func_00242590(s32 owner, s32 kind, s32 *keys, s32 max);
void func_0027BF10(s32 owner, s32 value);

void func_0018DEE0(void) {
    s32 manager;
    s32 owner;
    s32 i;
    s32 keys[12];

    if (D_003E0550 != NULL) {
        manager = func_0015F450();
        owner = func_0017A790();
        if (owner != 0) {
            func_00242590(owner, 1, keys, 12);
            for (i = 0; keys[i] >= 0; i++) {
                func_00159630(manager, keys[i]);
            }
        }
        func_00159630(manager, 0xD4);
        func_0027BF10(func_0017A780(), 0);
    }
}
