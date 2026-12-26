// range: 0x207680 0x2076E0
#include "common.h"

typedef struct StatObj {
    u8 pad0[0x3A];
    s16 values[5];
} StatObj;

s32 func_00207680(StatObj *obj, s32 index, s32 delta) {
    s32 value;

    if (index >= 0 && index < 5) {
        value = obj->values[index] + delta;
        if (value < 0) {
            value = 0;
        }
        if (value > 100) {
            value = 100;
        }
        obj->values[index] = value;
        return obj->values[index];
    }
    return 0;
}
