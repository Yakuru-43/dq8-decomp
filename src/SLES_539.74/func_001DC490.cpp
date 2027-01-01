// range: 0x1DC490 0x1DC540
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

extern void func_0016B3E0(char *, s32, s32, s32);
extern void func_0016B4F0(char *, s32, s32, s32);
extern Manager *D_003E0734;

/* Script command: call func_0016B4F0 (args[2] set) or func_0016B3E0 with args[0] and args[1]. */
s32 func_001DC490(ScriptArg *args) {
    s32 first = GetInt(&args[0]);
    ScriptArg *arg = &args[1];
    s32 second = GetInt(arg);

    if (GetInt(&args[2]) != 0) {
        func_0016B4F0(D_003E0734->entries, 1, first, second);
    } else {
        func_0016B3E0(D_003E0734->entries, 1, first, second);
    }
    return 1;
}

}
