// range: 0x2C1640 0x2C1680
#include "common.h"

typedef struct {
    s16 values[4][5];
} Work;

void func_002C1640(Work *work, s32 row, s32 col) {
    if (row >= 0) {
        if (row < 4) {
            work->values[row][col] = 0;
        }
    }
}
