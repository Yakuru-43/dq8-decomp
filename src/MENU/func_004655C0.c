// range: 0x004655C0 0x00465610
#include "common.h"

extern s32 func_181420(void);
extern s32 func_0045F910(s32);
extern s32 func_37AD10(void);
extern s32 func_00465610(void);
extern void func_206C20(s32, s32, s32);

void func_004655C0(void) {
    s32 menu = func_0045F910(func_181420());
    s32 owner = func_37AD10();

    func_206C20(menu, owner, func_00465610());
}
