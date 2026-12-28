// range: 0x1EAE60 0x1EAEE0
#include "common.h"

typedef struct {
    s32 type;
    s32 value;
} ScriptArg;

typedef struct {
    u8 unk0[0x1CC];
    f32 unk1CC[2];
} Work;

extern Work *D_003E0748;
extern f32 func_00166780(ScriptArg *arg);

/* Script command: reads up to two floats. */
s32 func_001EAE60(ScriptArg *args, s32 count) {
    s32 n = count;
    s32 i;

    if (count > 2) {
        n = 2;
    }
    for (i = 0; i < n; i++) {
        D_003E0748->unk1CC[i] = func_00166780(args++);
    }
    return 1;
}
