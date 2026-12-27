// range: 0x1DB640 0x1DB6B0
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

inline f32 GetFloat(ScriptArg *arg) {
    return arg->type == 0 ? (f32)arg->value.i : arg->value.f;
}

extern "C" {

extern u32 func_0016D5B0(char *, s32);
extern Manager *D_003E0734;

s32 func_001DB640(ScriptArg *args) {
    s32 id = GetInt(&args[0]);
    f32 value = GetFloat(&args[1]);
    u32 obj = func_0016D5B0(D_003E0734->entries, id);

    if (obj == 0) {
        return 0;
    }
    *(f32 *)(obj + 0x448) = value;
    return 1;
}

}
