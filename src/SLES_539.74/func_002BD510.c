// range: 0x2BD510 0x2BD570
#include "common.h"

extern s32 func_00192170(void);
extern s32 func_0018F130(s32);
extern s32 D_003A9510[] __attribute__((section(".data")));

s32 func_002BD510(void) {
    s32 *cursor;
    s32 current;

    current = func_00192170();
    for (cursor = D_003A9510; *cursor != 0; cursor++) {
        if (current == func_0018F130(*cursor)) {
            return 1;
        }
    }
    return 0;
}
