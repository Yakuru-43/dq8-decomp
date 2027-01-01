// range: 0x353A80 0x353B30
#include "common.h"

typedef struct {
    u8 pad0[0x608];
    s32 keys[4];   /* 0x608 */
    s32 extra[4];  /* 0x618 */
    s32 counts[4]; /* 0x628 */
} UnitTable;

extern char D_0042EA80[] __attribute__((section(".data")));

s32 func_002B0A30(void *table, s32 key);

/* Twice the summed value of every unit in the table. */
f32 func_00353A80(UnitTable *table) {
    s32 i;
    f32 total = 0.0f;

    for (i = 0; i < 4; i++) {
        if (table->keys[i] >= 0) {
            s32 count = table->counts[i] + table->extra[i];
            total += 2.0f * (f32)(count * func_002B0A30(D_0042EA80, table->keys[i]));
        }
    }
    return total;
}
