// range: 0x1EAFB0 0x1EB020
#include "common.h"

typedef struct {
    s32 type;
    s32 value;
} ScriptArg;

typedef struct {
    char pad0[0x1A4];
    s32 unk1A4;
    f32 unk1A8;
    f32 unk1AC;
    f32 unk1B0;
} Work;

extern Work *D_003E0748;
s32 func_001667C0(ScriptArg *);
f32 func_00166780(ScriptArg *);

s32 func_001EAFB0(ScriptArg *args) {
    D_003E0748->unk1A4 = func_001667C0(args++);
    D_003E0748->unk1A8 = func_00166780(args++);
    D_003E0748->unk1AC = func_00166780(args++);
    D_003E0748->unk1B0 = func_00166780(args);
    return 1;
}
