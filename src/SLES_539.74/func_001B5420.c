// range: 0x1B5420 0x1B5480
#include "common.h"

extern void *D_003E0664;

void func_00188580(void *, s32, void *);
void func_00188590(void *);
void func_001D1180(void);

s32 func_001B5420(char *arg0) {
    s32 val;

    if (*(s32 *)arg0 == 1) {
        val = (s32)*(f32 *)(arg0 + 4);
    } else {
        val = *(s32 *)(arg0 + 4);
    }
    if (val >= 0) {
        func_00188580(D_003E0664, val, func_001D1180);
    } else {
        func_00188590(D_003E0664);
    }
    return 1;
}
