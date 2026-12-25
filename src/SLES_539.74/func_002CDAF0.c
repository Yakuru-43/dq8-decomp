// range: 0x2CDAF0 0x2CDB40
#include "common.h"

extern char D_00421AD0[];
u32 func_00359CF0(char *, s32);
s32 func_002CDDD0(s32, s32);

s32 func_002CDAF0(s32 key, s32 arg1) {
    u32 entry = func_00359CF0(D_00421AD0, key);

    if (entry == 0) {
        return 0;
    }
    return func_002CDDD0(*(s32 *)entry, arg1);
}
