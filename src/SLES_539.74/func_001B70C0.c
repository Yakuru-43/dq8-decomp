// range: 0x1B70C0 0x1B7120
#include "common.h"

typedef struct {
    s32 type;                       /* 1: float, else integer */
    union {
        s32 i;
        f32 f;
    } value;
} ScriptArg;

extern void *D_003E0664;
extern char D_0040EE30[];

void func_00193F10(void *, s32, s32);
void func_0025F6B0(void *, s32, s32);

static inline s32 GetInt(ScriptArg *arg) {
    return arg->value.i;
}

s32 func_001B70C0(ScriptArg *args) {
    s32 id = GetInt(args);
    s32 val;

    func_00193F10(D_003E0664, id, -1);
    if (args[1].type == 1) {
        val = (s32)args[1].value.f;
    } else {
        val = args[1].value.i;
    }
    func_0025F6B0(D_0040EE30, 1, val);
    return 1;
}
