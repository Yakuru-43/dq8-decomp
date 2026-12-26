// range: 0x38AD40 0x38AD60
#include "common.h"

typedef struct {
    u8 bytes[8];
} Block8;

extern Block8 D_003BE758;

void func_0038AD40(Block8 *src) {
    D_003BE758 = *src;
}
