// range: 0x265360 0x2653F0
#include "common.h"

extern s8 D_003A7440[4][5];

static inline s32 GetCell(s32 row, s32 column) {
    if (row < 0 || row >= 4) {
        return 0;
    }
    if (column < 0 || column >= 5) {
        return 0;
    }
    return D_003A7440[row][column];
}

/* last column of the row that holds the value, or -1 */
s32 func_00265360(s32 row, s32 value) {
    s32 found = -1;
    s32 i;

    for (i = 0; i < 5; i++) {
        if (value == GetCell(row, i)) {
            found = i;
        }
    }
    return found;
}
