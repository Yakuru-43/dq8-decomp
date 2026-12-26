// range: 0x2653F0 0x265450
#include "common.h"

extern s8 D_003A7440[4][5] __attribute__((section(".data")));

s32 func_002653F0(s32 row, s32 column) {
    if (row < 0 || row >= 4) {
        return 0;
    }
    if (column < 0 || column >= 5) {
        return 0;
    }
    return D_003A7440[row][column];
}
