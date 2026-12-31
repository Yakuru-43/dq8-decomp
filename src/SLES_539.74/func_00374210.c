// range: 0x374210 0x374290
#include "common.h"

s32 func_002D34C0(void);
void func_002D38E0(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

/* Calls func_002D38E0 with on as 0 or 1 for each id of a list ended by a negative id. */
void func_00374210(s32 *ids, s32 on) {
    s32 work = func_002D34C0();
    s32 i;
    u32 flag;

    if (work == 0) {
        return;
    }
    flag = on != 0;
    for (i = 0; ids[i] >= 0; i++) {
        func_002D38E0(work, ids[i], flag, -1);
    }
}
