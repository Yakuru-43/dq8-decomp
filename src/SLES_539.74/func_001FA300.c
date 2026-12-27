// range: 0x1FA300 0x1FA360
#include "common.h"

typedef struct ScriptArg {
    s32 type;
    s32 value;
} ScriptArg;

typedef struct Vec3 {
    f32 x, y, z;
} Vec3;

extern s32 D_003E07D8;
extern Vec3 D_00415810;

extern f32 func_00166780(ScriptArg *arg);

s32 func_001FA300(ScriptArg *args) {
    D_003E07D8 = 1;
    D_00415810.x = func_00166780(args++);
    D_00415810.y = func_00166780(args++);
    D_00415810.z = func_00166780(args);
    return 1;
}
