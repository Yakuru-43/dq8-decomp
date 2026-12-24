// range: 0x1EB1B0 0x1EB200
#include "common.h"

typedef struct Val {
    s32 type;
    s32 value;
} Val;

typedef struct Work {
    char pad0[0x180];
    s32 unk180;
    s32 unk184;
} Work;

extern Work *D_003E0748;
s32 func_001667C0(Val *);

s32 func_001EB1B0(Val *args) {
    D_003E0748->unk180 = func_001667C0(args++);
    D_003E0748->unk184 = func_001667C0(args);
    return 1;
}
