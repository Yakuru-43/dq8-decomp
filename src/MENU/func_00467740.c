// range: 0x467740 0x4677B0
#include "common.h"

typedef struct {
    u8 pad0[0x10];
    s16 x;
    s16 y;
} WindowPos;

typedef struct {
    u8 pad0[0x18];
    WindowPos *pos;
} MenuWindow;

extern void func_3762B0(s32 *x, s32 *y);
extern void func_2D38E0(s32, s32, s32, s32);

extern s32 D_003E1B10;
extern s32 D_003E1B14;

s32 func_00467740(MenuWindow *window, s32 arg1) {
    func_3762B0(&D_003E1B10, &D_003E1B14);
    window->pos->x = D_003E1B10 + 0x10;
    window->pos->y = D_003E1B14 + 0x10;
    func_2D38E0(arg1, 0x2B82, 1, -1);
    return 1;
}
