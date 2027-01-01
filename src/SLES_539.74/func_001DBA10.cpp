// range: 0x1DBA10 0x1DBAC0
#include "common.h"

struct ScriptArg {
    s32 type;                       /* 0: integer, 1: float */
    union {
        s32 i;
        f32 f;
    } value;
};

struct Manager {
    s32 field_0;
    char *entries;                  /* 0x4 */
};

inline s32 GetInt(ScriptArg *arg) {
    return arg->type == 1 ? (s32)arg->value.f : arg->value.i;
}

extern "C" {

extern u32 func_0016D5B0(char *, s32);
extern void func_00286B30(u32, s32);
extern void func_00286BE0(u32, s32);
extern Manager *D_003E0734;

/* Script command: pass args[1] to func_00286BE0 (args[2] is 1) or func_00286B30 on object args[0]. */
s32 func_001DBA10(ScriptArg *args) {
    u32 obj = func_0016D5B0(D_003E0734->entries, GetInt(&args[0]));

    if (obj == 0) {
        return 0;
    }
    s32 value = args[1].value.i;
    if (GetInt(&args[2]) == 1) {
        func_00286BE0(obj, value);
    } else {
        func_00286B30(obj, value);
    }
    return 1;
}

}
