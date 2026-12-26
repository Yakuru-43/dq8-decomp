// range: 0x343870 0x3438B0
#include "common.h"

void func_001340C0(char *dst, char *src);
extern char D_00453950[];
extern u128 D_00453990;

s32 func_00343870(char *name, u128 *vec) {
    if (name != NULL) {
        func_001340C0(name, D_00453950);
        *vec = D_00453990;
    }
    return 0;
}
