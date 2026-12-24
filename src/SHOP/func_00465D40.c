// range: 0x465D40 0x465D80
#include "common.h"

extern s16 D_003E198C __attribute__((section(".sdata")));
extern s16 D_00473F90[];

/* Value of this entry, 1 when the index is out of range. */
s32 func_00465D40(s32 index) {
    if (index >= 0 && index < D_003E198C) {
        return D_00473F90[index];
    }
    return 1;
}
