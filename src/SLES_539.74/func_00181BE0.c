// range: 0x181BE0 0x181C70
#include "common.h"

typedef struct {
    u8 pad0[0x288];
    s8 unk_288;
    u8 pad289[0x2D0 - 0x289];
    s16 unk_2D0;
    u8 pad2D2[0x2DA - 0x2D2];
    s16 unk_2DA;
} Object;

extern void *func_001814D0(void);
extern s32 func_003084D0(void *, s32);

/* Value of the object, raised by 50 while flag 0x2A is set. */
s32 func_00181BE0(Object *obj) {
    s32 value;

    if (obj->unk_2D0 < 1000) {
        value = obj->unk_2DA;
        if (value < 0) {
            return 0;
        }
        if (obj->unk_288 != 0) {
            if (func_003084D0(func_001814D0(), 0x2A) != 0 && 0 < value) {
                value += 50;
            }
        }
        return value;
    }
    return obj->unk_2D0 % 1000;
}
