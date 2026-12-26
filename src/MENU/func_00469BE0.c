// range: 0x469BE0 0x469C20
#include "common.h"

/* Four entries per row: row number plus three units per column. */
s32 func_00469BE0(s32 index) {
    return index / 4 + (index % 4) * 3;
}
