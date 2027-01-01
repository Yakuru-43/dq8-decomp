// range: 0x388D10 0x388DB0
#include "common.h"

extern s32 D_003E0114;
extern s8 D_003E15E4;

extern s32 func_001FFC00(s32 arg0);
extern s32 func_002D34C0(void);
extern void func_002D4240(s32 menu, s32 id, s32 on, s32 arg3);
extern void func_002D5440(s32 menu, s32 id, s32 value);
extern void func_00388C10(f32 value);

/* Shows or hides item 0x139A and restarts its fade; shown, it also sets the text of 0x139B. */
void func_00388D10(s32 on) {
    s32 menu;

    menu = func_002D34C0();
    if (on != 0) {
        func_002D4240(menu, 0x139A, 1, 1);
        D_003E15E4 = 0;
        D_003E0114 = 0;
        func_00388C10(0.0f);
        func_002D5440(menu, 0x139B, func_001FFC00(0x1A));
    } else {
        func_002D4240(menu, 0x139A, 0, 1);
        D_003E15E4 = 0;
        D_003E0114 = 0;
        func_00388C10(0.0f);
    }
}
