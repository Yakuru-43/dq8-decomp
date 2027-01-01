// range: 0x203B90 0x203C40
#include "common.h"

typedef struct Table Table;

void func_00201D10(void);
Table *func_00201DB0(s32);
s32 func_002021D0(s32);
void func_00204B40(s32, s32, s32, s32);
s32 func_002069B0(Table *, s32, s32);
void func_00206A50(Table *, s32);

/* Clears one cell of a member's row; returns 1 if it held a value. */
s32 func_00203B90(s32 arg0, s32 index, s32 slot) {
    Table *table;
    s32 result;

    table = func_00201DB0(arg0);
    if (table == NULL) {
        return 0;
    }
    result = func_002069B0(table, index, slot);
    func_00206A50(table, index);
    func_00201D10();
    if (func_002021D0(index) == 0) {
        func_00204B40(arg0, index, 0x02000000, 0);
    }
    return result;
}
