// range: 0x201F70 0x201FE0
#include "common.h"

s32 func_00181420(void);
s32 func_00202090(s32, s32);
s32 func_00205250(s32, s32);

s32 func_00201F70(s32 index) {
    s32 slot = func_00202090(index, 0);

    if (index >= 0 && index < 4) {
        return func_00205250(func_00181420(), slot);
    }
    return 0;
}
