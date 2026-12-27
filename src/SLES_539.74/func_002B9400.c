// range: 0x2B9400 0x2B9460
#include "common.h"

typedef struct {
    u8 unk0[0x38];
    s32 counters[6];
} Object;

/* Sets one of the six counters; the largest s32 wraps to 0. */
void func_002B9400(Object *obj, s32 index, s32 value) {
    s32 *counter;

    if (!(0 <= index && index < 6)) {
        return;
    }
    counter = (s32 *)((u8 *)obj->counters + index * 4);
    *counter = value;
    if (*counter == 0x7FFFFFFF) {
        *counter = 0;
    }
}
