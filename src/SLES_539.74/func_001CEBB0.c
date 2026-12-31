// range: 0x1CEBB0 0x1CEC30
#include "common.h"

typedef struct {
    /* 0x0 */ s32 type;             /* 1 = float */
    /* 0x4 */ union { s32 i; f32 f; } value;
} ScriptArg;

typedef struct {
    /* 0x0000 */ u8 pad[0x53A8];
    /* 0x53A8 */ s16 first;
    /* 0x53AA */ s16 count;
} Scene;

extern Scene *D_003E0664;
void *func_0015F450(void);
void func_00159630(void *, s32);

/* Script command: call func_00159630 with the scene's first number plus an offset,
   if the scene has any and the offset is not past the count. */
s32 func_001CEBB0(ScriptArg *args) {
    s32 offset;
    s32 first;
    s32 count;

    if (args[0].type == 1) {
        offset = (s32)args[0].value.f;
    } else {
        offset = args[0].value.i;
    }
    count = D_003E0664->count;
    first = D_003E0664->first;
    if (count > 0 && offset <= count) {
        func_00159630(func_0015F450(), first + offset);
        return 1;
    }
    return 0;
}
