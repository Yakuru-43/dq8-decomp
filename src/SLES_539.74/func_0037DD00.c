// range: 0x37DD00 0x37DD60
#include "common.h"

s32 func_00181420(void);
s32 func_002033D0(s32 arg0, s32 arg1, s32 arg2, s16 *out);
s32 func_00207C40(s16 *out);
void func_0037D7A0(s32 arg0, s16 arg1);

/* Look up the entry for (arg0, arg1) and hand its id to func_0037D7A0. */
void func_0037DD00(s32 arg0, s32 arg1) {
    s16 result[4];

    func_00207C40(result);
    func_002033D0(func_00181420(), arg0, arg1, result);
    func_0037D7A0(arg0, result[0]);
}
