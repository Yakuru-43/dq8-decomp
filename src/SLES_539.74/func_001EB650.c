// range: 0x1EB650 0x1EB6D0
#include "common.h"

typedef struct {
    s32 type;
    s32 value;
} ScriptArg;

typedef struct {
    u8 unk0[0x180];
    f32 unk180[4];
} Work;

extern Work *D_003E0758;
extern f32 func_00166780(ScriptArg *arg);

/* Script command: reads three floats into the vector at 0x180; the fourth is set to 128. */
s32 func_001EB650(ScriptArg *args) {
    if (D_003E0758 == NULL) {
        return 0;
    }
    D_003E0758->unk180[0] = func_00166780(args++);
    D_003E0758->unk180[1] = func_00166780(args++);
    D_003E0758->unk180[2] = func_00166780(args++);
    D_003E0758->unk180[3] = 128.0f;
    return 1;
}
