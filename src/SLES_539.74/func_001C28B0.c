// range: 0x1C28B0 0x1C28C0
#include "common.h"

typedef struct {
    u8 pad0[0x55F6];
    s8 field_55F6;
} Work;

extern Work *D_003E0664;

s32 func_001C28B0(void) {
    D_003E0664->field_55F6 = 1;
    return 1;
}
