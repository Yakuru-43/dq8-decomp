// range: 0x206900 0x2069B0
#include "common.h"

typedef struct Table {
    u8 pad0[0x840];
    s16 rows[4][5];
} Table;

void *func_002072F0(Table *, s32);

/* Clears the first cell of a row that holds the given value; -1 if there is no such row. */
s32 func_00206900(Table *table, s32 index, s32 value) {
    s32 i;

    if (func_002072F0(table, index) == NULL) {
        return -1;
    }
    if (index < 0 || index >= 4) {
        return -1;
    }
    for (i = 0; i < 5; i++) {
        if (table->rows[index][i] == value) {
            table->rows[index][i] = -1;
            break;
        }
    }
    return 1;
}
