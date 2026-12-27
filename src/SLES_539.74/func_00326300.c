// range: 0x326300 0x326370
#include "common.h"

typedef struct Status {
    char pad_00[0x28];
    s32 max;
    s32 current;
} Status;

void func_00320F40(s32, f32);                        /* extern */

s32 func_00326300(void *arg0) {
    void *unit;
    Status *status;
    f32 ratio;

    unit = M2C_FIELD(arg0, void **, 8);
    unit = unit != NULL ? unit : NULL;
    if (unit == NULL) {
        return -1;
    }
    status = M2C_FIELD(unit, Status **, 0x28);
    if (status->max == 0) {
        ratio = 0.0f;
    } else {
        ratio = (f32) status->current / (f32) status->max;
    }
    func_00320F40(M2C_FIELD(arg0, s32 *, 4), ratio);
    return 0;
}
