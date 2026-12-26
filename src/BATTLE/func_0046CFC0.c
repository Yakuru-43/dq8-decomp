// range: 0x46CFC0 0x46CFF0
#include "common.h"

extern s32 D_003E01D0 __attribute__((section(".sdata")));
extern s32 D_003E01D4 __attribute__((section(".sdata")));
s32 func_370500(void);

s32 func_0046CFC0(void) {
    return func_370500() > 0 ? D_003E01D4 : D_003E01D0;
}
