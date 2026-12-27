// range: 0x1CCD40 0x1CCDB0
#include "common.h"

struct ScriptArg {
    s32 type;                       /* 1: float, else integer or string */
    union {
        s32 i;
        f32 f;
        char *s;
    } value;
};

inline s32 GetInt(ScriptArg *arg) {
    return arg->type == 1 ? (s32)arg->value.f : arg->value.i;
}

extern "C" {

extern char *func_001340C0(char *, char *);
extern s32 D_00411E18 __attribute__((section(".data")));
extern char D_00411E1C[];
extern s32 D_00411E64 __attribute__((section(".data")));

s32 func_001CCD40(ScriptArg *args) {
    char *name = args[0].value.s;
    s32 value = GetInt(&args[1]);

    if (name == NULL) {
        return 0;
    }
    func_001340C0(D_00411E1C, name);
    D_00411E18 = value;
    D_00411E64 = 15;
    return 1;
}

}
