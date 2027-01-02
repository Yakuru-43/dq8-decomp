// range: 0x200020 0x2000E0
#include "common.h"

extern u8 D_003FAFB0[];
extern s32 D_003DFC1C;
extern s32 D_003DFC20;
extern s32 D_003DFC24;

s32 func_00164100(void *pad, s32 buttons);
s32 func_00305900(void);

/* Turn the pressed buttons into one action: 1, 2 or 4 (0 when none). */
void func_00200020(s32 *action) {
    *action = 0;
    if (func_00164100(D_003FAFB0, D_003DFC1C | D_003DFC24 | 0x204)) {
        *action = 1;
    } else if (func_00164100(D_003FAFB0, D_003DFC20 | 0x101)) {
        *action = 2;
    } else if (func_00164100(D_003FAFB0, 0x80) && !func_00305900()) {
        *action = 4;
    }
}
