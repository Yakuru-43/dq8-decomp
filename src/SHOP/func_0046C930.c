// range: 0x0046C930 0x0046C980
#include "common.h"

typedef struct {
    /* 0x00 */ s8 value[2][3];
} Table46C930;

extern s8 D_003E0188[2][3];

s32 func_0046C930(s32 row, s32 column) {
    Table46C930 table;

    table = *(Table46C930 *)D_003E0188;
    return table.value[row][column];
}
