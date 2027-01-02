// range: 0x001CC6F0 0x001CC7A0
#include "common.h"

typedef struct ScriptArg {
    /* 0x0 */ s32 type;             /* 1 = float, 3 = reference */
    /* 0x4 */ union {
        s32 i;
        f32 f;
        struct ScriptArg *ref;
    } value;
} ScriptArg;

typedef union {
    u128 q;
    struct {
        f32 x, y, z, w;
    } v;
} Vec4;

extern s32 func_0022F500(void);
extern void func_0022BF20(s32 work, Vec4 *out);

/* Script command: return the vector from func_0022BF20 through the three
 * arguments. */
s32 func_001CC6F0(ScriptArg *args) {
    Vec4 vec;
    ScriptArg *arg;
    f32 y;
    f32 z;

    if (func_0022F500() == 0) {
        return 0;
    }
    func_0022BF20(func_0022F500(), &vec);
    switch (args[0].type) {
    case 3:
        args[0].value.ref->value.f = vec.v.x;
        break;
    }
    arg = &args[1];
    y = vec.v.y;
    switch (arg->type) {
    case 3:
        arg->value.ref->value.f = y;
        break;
    }
    z = vec.v.z;
    switch (args[2].type) {
    case 3:
        args[2].value.ref->value.f = z;
        break;
    }
    return 1;
}
