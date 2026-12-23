// range: 0x1C0480 0x1C0490
#include "common.h"

typedef struct {
    u8 pad0[0x67F1];
    s8 field_67F1;
} Work;

extern Work *D_003E0664;

s32 func_001C0480(void) {
    D_003E0664->field_67F1 = 1;
    return 1;
}
