// range: 0x202120 0x2021D0
#include "common.h"

s32 func_00181420(void);
s32 func_00201BE0(s32 unit, s32 flags);
s32 func_00206080(s32 party, s32 index);
s32 func_002061F0(s32 party, s32 index);
s32 func_00207BF0(s32 unit);

/* Whether a present member with a positive count (+4) has any 0x600000 flag. */
s32 func_00202120(void) {
    s32 found;
    s32 party;
    s32 i;
    s32 unit;

    found = 0;
    party = func_00181420();
    for (i = 0; i < 4; i++) {
        if (func_00206080(party, i) != 0) {
            unit = func_002061F0(party, i);
            if (func_00207BF0(unit) == 1 && func_00201BE0(unit, 0x600000) != 0) {
                found = 1;
            }
        }
    }
    return found;
}
