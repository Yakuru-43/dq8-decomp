// range: 0x14C210 0x14C290
#include "common.h"

extern void func_00131188(u8 *, s32, s32);
extern void func_0013E080(u8 *);

/* Clears a draw state block and sets its default values (see func_0014C290). */
void func_0014C210(u8 *arg0) {
    func_00131188(arg0, 0, 0x60);
    func_0013E080(arg0);
    *(s128 *)(arg0 + 0x10) = 0;
    *(s128 *)(arg0 + 0x20) = 0;
    *(s32 *)(arg0 + 0x40) = 0;
    *(s32 *)(arg0 + 0x44) = 0;
    *(s32 *)(arg0 + 0x48) = 0;
    arg0[0x4C] = 0;
    arg0[0x4D] = 5;
    arg0[0x4E] = 0x80;
    arg0[0x4F] = 1;
    arg0[0x50] = 0;
    arg0[0x51] = 1;
    arg0[0x52] = 0;
    arg0[0x53] = 0;
}
