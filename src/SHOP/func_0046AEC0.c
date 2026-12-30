// range: 0x46AEC0 0x46AF40
#include "common.h"

typedef struct {
    u8 pad0[0xA];
    s16 window; /* 0xA */
} MenuParam;

typedef struct {
    u8 pad0[0x18];
    MenuParam *param; /* 0x18 */
    u8 pad1C[0x4];
    void *archive; /* 0x20 */
} MenuState;

extern void func_370E00(void *archive, s32 id, s32 show);
extern s32 func_3713C0(MenuState *menu, s32 arg1);
extern s32 func_3715D0(MenuParam *param);
extern void func_0046B420(s32 row, s32 arg1);
extern void func_0046B3D0(void);

/* Hide the menu's window; when func_3713C0 agrees, refresh the current row. */
s32 func_0046AEC0(MenuState *menu) {
    func_370E00(menu->archive, menu->param->window, 0);
    if (func_3713C0(menu, 1) != 0) {
        func_0046B420(func_3715D0(menu->param), 0);
        func_0046B3D0();
    }
    return 1;
}
