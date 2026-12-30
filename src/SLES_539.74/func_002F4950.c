// range: 0x002F4950 0x002F49E0
// flags: -flag divbyzerocheck
#include "common.h"

typedef struct {
    s32 id;
    s32 value;
} Entry;

typedef struct {
    Entry entries[98];
} Table;

extern s32 D_003AC640[];

/* Value of an id in the table, in units of 3200; 0 if it has none. */
s32 func_002F4950(s32 id) {
    Table table;
    s32 i;

    table = *(Table *)D_003AC640;
    for (i = 0; table.entries[i].id != 0; i++) {
        if (id == table.entries[i].id) {
            return table.entries[i].value / 3200;
        }
    }
    return 0;
}
