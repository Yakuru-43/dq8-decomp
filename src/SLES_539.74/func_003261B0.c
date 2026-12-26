// range: 0x3261B0 0x326220
#include "common.h"

void *func_0031E470(void *);                         /* extern */
s32 func_00340D60(void *);                           /* extern */
void func_00320F40(s32, f32);                        /* extern */

s32 func_003261B0(void *arg0) {
    void *var_v0;

    var_v0 = M2C_FIELD(arg0, void **, 8);
    var_v0 = var_v0 != NULL ? var_v0 : NULL;
    if (var_v0 == NULL) {
        return -1;
    }
    func_00320F40(M2C_FIELD(arg0, s32 *, 4),
                  (f32) func_00340D60(func_0031E470(M2C_FIELD(M2C_FIELD(var_v0, void **, 0x2C), void **, 8))));
    return 0;
}
