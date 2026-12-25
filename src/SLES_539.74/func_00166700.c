// range: 0x166700 0x166760
#include "common.h"

typedef struct {
    s32 type;
    s32 value;
} ScriptArg;

extern f32 func_00166780(ScriptArg *arg);

void func_00166700(f32 *out, ScriptArg *arg) {
    out[0] = func_00166780(arg++);
    out[1] = func_00166780(arg++);
    out[2] = func_00166780(arg);
}
