// range: 0x296EB0 0x296F00
#include "common.h"

s32 func_00296EB0(s32 id, s32 value, s32 kind) {
    if ((u8) value == 0x15 && (u8) kind == 0x12) {
        if (id == 0x3E8) {
            value = 0x14;
        } else if (id == 0x3EB) {
            value = 0xA;
        }
    }
    return value;
}
