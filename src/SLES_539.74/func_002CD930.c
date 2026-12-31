// range: 0x2CD930 0x2CD9B0
#include "common.h"

extern char D_00421AD0[];
void *func_00359CF0(char *, s32);
s32 func_0016D5B0(char *, s32);
s32 func_002CD9B0(char *, void *, s32);

s32 func_002CD930(char *arg0, s32 key) {
    void *entry = func_00359CF0(D_00421AD0, key);
    s32 unit;

    if (entry == NULL) {
        return 0;
    }
    unit = func_0016D5B0(arg0, key);
    if (unit == 0) {
        return 0;
    }
    return func_002CD9B0(arg0, entry, unit);
}
