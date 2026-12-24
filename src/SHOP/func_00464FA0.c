// range: 0x464FA0 0x464FE0
#include "common.h"

s32 func_0045F640(s32 item);
s32 func_00464FE0(void);
s32 func_00465010(void);

/* Price of the selected item times the selected quantity. */
s32 func_00464FA0(void) {
    s32 price = func_0045F640(func_00465010());
    s32 count = func_00464FE0();

    return count * price;
}
