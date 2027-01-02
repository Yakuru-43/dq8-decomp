// range: 0x2BFA60 0x2BFB20
#include "common.h"

s32 func_001814D0(void);
s32 func_00201DB0(s32);
s32 func_00202520(s32);
void func_00206730(s32 table, s32 index, s32 *out);

/* Second of the five values of entry `index` (0 to 3); 0x72 and 0x95 become
   0x6A unless the values after them are the expected ones. */
s32 func_002BFA60(s32 index) {
    s32 values[5];
    s32 value;

    if (index < 0 || index >= 4) {
        return 0;
    }
    func_00206730(func_00201DB0(func_00202520(func_001814D0())), index, values);
    value = values[1];
    if (value == 0x72 && (values[3] != 0xC3 || values[4] != 0xF3)) {
        return 0x6A;
    }
    if (value == 0x95 && values[3] != 0xDC) {
        return 0x6A;
    }
    return value;
}
