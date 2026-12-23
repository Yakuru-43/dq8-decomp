// range: 0x1C28E0 0x1C28F0
#include "common.h"

typedef struct {
    u8 pad0[0x55F5];
    s8 field_55F5;
} Work;

extern Work *D_003E0664;

s32 func_001C28E0(void) {
    D_003E0664->field_55F5 = 1;
    return 1;
}
