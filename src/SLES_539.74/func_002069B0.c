// range: 0x2069B0 0x206A50
#include "common.h"

typedef struct Table {
    u8 pad0[0x840];
    s16 rows[4][5];
} Table;

void *func_002072F0(Table *, s32);

/* Clears one cell of a row; returns 1 if it held a value. */
s32 func_002069B0(Table *table, s32 index, s32 which) {
    if (func_002072F0(table, index) == NULL) {
        return 0;
    }
    if (which >= 0 && which < 5) {
        if (0 > table->rows[index][which]) {
            return 0;
        }
        table->rows[index][which] = -1;
        return 1;
    }
    return 0;
}
