// range: 0x001CFA60 0x001CFB20
#include "common.h"

typedef struct {
    /* 0x0 */ s32 type;             /* 1 = float */
    /* 0x4 */ union { s32 i; f32 f; } value;
} ScriptArg;

extern void *D_003E0664;

extern void func_0016B5F0(void *scene, s32 arg1, s32 id);
extern void func_0016B6F0(void *scene, s32 arg1, s32 id);

static inline s32 GetInt(ScriptArg *arg) {
    return arg->type == 1 ? (s32)arg->value.f : arg->value.i;
}

/* Script command: call func_0016B6F0 on an id, or with two arguments,
 * func_0016B5F0 when the first is 0. */
s32 func_001CFA60(ScriptArg *args, s32 count) {
    s32 mode;
    s32 id;

    switch (count) {
    case 1:
        func_0016B6F0(D_003E0664, 1, GetInt(&args[0]));
        return 1;
    case 2:
        mode = GetInt(&args[0]);
        id = GetInt(&args[1]);
        if (mode != 0) {
            func_0016B6F0(D_003E0664, 1, id);
        } else {
            func_0016B5F0(D_003E0664, 1, id);
        }
        return 1;
    }
    return 0;
}
