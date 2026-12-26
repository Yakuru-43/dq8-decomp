// range: 0x1E9F50 0x1E9FB0
#include "common.h"

void func_001E9F50(char *arg0, f32 *arg1) {
    if (M2C_FIELD(arg0, s16 *, 0x30) != 0) {
        arg1[0] = M2C_FIELD(arg0, f32 *, 0x24);
        arg1[1] = M2C_FIELD(arg0, f32 *, 0x28);
        arg1[2] = M2C_FIELD(arg0, f32 *, 0x2C);
        arg1[3] = 1.0f;
        return;
    }
    arg1[0] = M2C_FIELD(arg0, f32 *, 0x24);
    arg1[1] = M2C_FIELD(arg0, f32 *, 0x28);
    arg1[2] = M2C_FIELD(arg0, f32 *, 0x2C);
    arg1[3] = 1.0f;
}
