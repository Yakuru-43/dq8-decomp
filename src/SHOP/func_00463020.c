// range: 0x463020 0x463050
#include "common.h"

extern s8 D_003E19B8;
s32 func_201C90(void);
s32 func_0045F350(s32);
void func_305950(s32);

s32 func_00463020(void) {
    D_003E19B8 = 0;
    func_305950(func_0045F350(func_201C90()));
    return 0;
}
