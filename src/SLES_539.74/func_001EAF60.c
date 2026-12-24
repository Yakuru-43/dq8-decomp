// range: 0x1EAF60 0x1EAFB0
#include "common.h"

typedef struct Val {
    s32 type;
    s32 value;
} Val;

typedef struct Work {
    char pad0[0x1B4];
    s32 unk1B4;
    s32 unk1B8;
} Work;

extern Work *D_003E0748;
s32 func_001667C0(Val *);

s32 func_001EAF60(Val *args) {
    D_003E0748->unk1B4 = func_001667C0(args++);
    D_003E0748->unk1B8 = func_001667C0(args);
    return 1;
}
