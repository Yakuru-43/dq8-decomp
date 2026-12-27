// range: 0x46D930 0x46D9A0
#include "common.h"

extern char *D_00474640[10];
extern u8 D_003E19E4;

extern s32 func_15F450(void);
extern void func_15A320(s32, char *name);
extern void func_374450(void);

void func_0046D930(void) {
    s32 manager = func_15F450();
    s32 i;

    for (i = 0; i < 10; i++) {
        if (D_00474640[i] != NULL) {
            func_15A320(manager, D_00474640[i]);
        }
    }
    func_374450();
    D_003E19E4 = 0;
}
