// range: 0x33A1D0 0x33A240
#include "common.h"

struct Table {
    s32 field_00;
    s32 count;
    char *low;
    s32 field_0C;
    char *high;
};

char *func_0033A1D0(struct Table *tbl, s32 index) {
    if (tbl->low != 0 && index >= 0 && index < tbl->count) {
        if (index < 32) {
            return tbl->low + index * 0x220;
        }
        return tbl->high + (index - 32) * 0x220;
    }
    return 0;
}
