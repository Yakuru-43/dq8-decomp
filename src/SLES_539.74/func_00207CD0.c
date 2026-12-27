// range: 0x207CD0 0x207D30
#include "common.h"

typedef struct IdTable {
    s32 ids[8];
} IdTable;

extern s32 D_003A5280[8];

s32 func_00207CD0(s32 index) {
    IdTable table;

    if (index >= 0 && index < 8) {
        table = *(IdTable *)D_003A5280;
        return table.ids[index];
    }
    return -1;
}
