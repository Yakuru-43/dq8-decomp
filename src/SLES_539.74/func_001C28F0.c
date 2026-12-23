// range: 0x1C28F0 0x1C2900
#include "common.h"

typedef struct {
    u8 pad0[0x55F4];
    s8 field_55F4;
} Work;

extern Work *D_003E0664;

s32 func_001C28F0(void) {
    D_003E0664->field_55F4 = 1;
    return 1;
}
