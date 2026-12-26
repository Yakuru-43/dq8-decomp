// range: 0x1E97E0 0x1E9830
#include "common.h"

void func_001E9A00(char *, u128 *);
s32 func_0015F490(void);
f32 func_0013FCB0(s32, u128 *);

f32 func_001E97E0(char *arg0) {
    u128 pos;

    if (M2C_FIELD(arg0, s32 *, 0x40) == 0) {
        return 0.0f;
    }
    func_001E9A00(arg0, &pos);
    return func_0013FCB0(func_0015F490(), &pos);
}
