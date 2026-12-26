// range: 0x37DFC0 0x37DFF0
#include "common.h"

typedef struct Cell {
    u8 pad0[0x10];
    s16 x; /* 0x10 */
    s16 y; /* 0x12 */
} Cell;

typedef struct Panel {
    u8 pad0[0x18];
    Cell *cell; /* 0x18 */
} Panel;

void func_0037DFF0(s32 x, s32 y, s32 arg2, s32 arg3, s32 arg4, s32 arg5, f32 scale);

/* func_0037DFF0 at the position of the panel's cell. */
void func_0037DFC0(Panel *panel, s32 arg1, s32 arg2, s32 arg3, s32 arg4, f32 scale) {
    func_0037DFF0(panel->cell->x, panel->cell->y, arg1, arg2, arg3, arg4, scale);
}
