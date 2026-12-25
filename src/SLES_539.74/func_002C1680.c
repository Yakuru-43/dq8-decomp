// range: 0x2C1680 0x2C16D0
#include "common.h"

typedef struct {
    s16 values[4][5];
} Work;

void func_002C1680(Work *work, s32 row, s32 col, s16 value) {
    if (row >= 0 && row < 4 && col >= 0 && col < 5) {
        work->values[row][col] = value;
    }
}
