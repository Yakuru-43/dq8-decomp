// range: 0x296E20 0x296EB0
#include "common.h"

s8 func_00358260(s32 id);

/* Replaces the kind of a value 0x15 according to the id it belongs to. */
s32 func_00296E20(s32 id, s32 value, s32 kind) {
    if ((u8) value == 0x15) {
        if ((u8) kind != 1) {
            if ((u8) kind == 0x12 && id != 0x3E8 && id != 0x3EB) {
                if (id == 0x3E9) {
                    kind = 4;
                } else {
                    kind = 0xB;
                }
            }
        } else if (func_00358260(id) == 5) {
            kind = 5;
        } else {
            kind = 0xF;
        }
    }
    return kind;
}
