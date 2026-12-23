// range: 0x465D20 0x465D40
#include "common.h"

void func_131188(void *, s32, s32);                  /* memset */

extern void *D_003E0A24;
extern s16 D_003E1988;

void func_00465D20(void) {
    D_003E1988 = 0;
    func_131188(D_003E0A24, 0, 0xF78);
}
