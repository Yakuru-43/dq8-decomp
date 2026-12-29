// range: 0x268BC0 0x268C40
#include "common.h"

typedef struct Grid {
    u8 pad0[8];
    f32 stepX; /* 0x8 */
    f32 stepY;
    s32 countX; /* 0x10 */
    s32 countY;
} Grid;

extern const f32 D_003DF3E4 __attribute__((section(".sdata"))); /* 0.0001 */

/* sets the cell size (a fraction of the whole) and the number of cells that fit */
void func_00268BC0(Grid *grid, f32 stepX, f32 stepY) {
    if (stepX > D_003DF3E4 && stepX <= 1.0f && stepY > D_003DF3E4 && stepY <= 1.0f) {
        grid->stepX = stepX;
        grid->stepY = stepY;
        grid->countX = (s32)(D_003DF3E4 + 1.0f / stepX);
        grid->countY = (s32)(D_003DF3E4 + 1.0f / stepY);
    }
}
