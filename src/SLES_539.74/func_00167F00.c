// range: 0x167F00 0x167F60
#include "common.h"

extern s32 D_00405280[2][8];
extern s16 D_003E037C[2];

void func_00167F00(s32 group) {
    s32 i;

    if (group >= 0 && group < 2) {
        for (i = 0; i < 8; i++) {
            D_00405280[group][i] = 0;
        }
        D_003E037C[group] = -1;
    }
}
