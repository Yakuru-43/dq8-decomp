// range: 0x206880 0x206900
#include "common.h"

typedef struct Table {
    u8 pad0[0x840];
    s16 rows[4][5];
} Table;

void *func_002072F0(Table *, s32);

s32 func_00206880(Table *table, s32 index, s32 which) {
    if (func_002072F0(table, index) == NULL) {
        return -1;
    }
    if (table->rows[index][which] <= -1) {
        return -1;
    }
    return table->rows[index][which];
}
