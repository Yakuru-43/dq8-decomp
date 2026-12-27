// range: 0x265490 0x265500
#include "common.h"

extern s32 D_0041E5E0[4][100] __attribute__((section(".data")));

s32 func_00265490(s32 row, s32 number) {
    s32 column;

    if (row < 0 || row >= 4) {
        return 0;
    }
    column = number - 1;
    if (column < 0 || column >= 100) {
        return 0;
    }
    return D_0041E5E0[row][column];
}
