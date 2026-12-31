// range: 0x001C36E0 0x001C3780
#include "common.h"

typedef struct {
    /* 0x0 */ s32 type;
    /* 0x4 */ union {
        s32 i;
        f32 f;
    } value;
} ScriptArg;

extern void *D_003E0664;
extern void func_0020C8C0(void *work, s32 first, s32 second);

static inline s32 GetInt(ScriptArg *arg) {
    if (arg->type == 1) {
        return (s32)arg->value.f;
    }
    return arg->value.i;
}

/* Script command: call func_0020C8C0 with one or two numbers, the second
 * being -1 when it is not given. */
s32 func_001C36E0(ScriptArg *args, s32 count) {
    s32 first;
    s32 second;

    switch (count) {
    case 1:
        func_0020C8C0(D_003E0664, GetInt(&args[0]), -1);
        return 1;
    case 2:
        first = GetInt(&args[0]);
        second = GetInt(&args[1]);
        func_0020C8C0(D_003E0664, first, second);
        return 1;
    }
    return 0;
}
