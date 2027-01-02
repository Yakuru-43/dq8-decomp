// range: 0x1CB260 0x1CB320
#include "common.h"

typedef struct ScriptArg {
    /* 0x0 */ s32 type;             /* 1 = float, 3 = reference */
    /* 0x4 */ union { s32 i; f32 f; struct ScriptArg *ref; } value;
} ScriptArg;

typedef union {
    u128 q;
    struct { f32 x, y, z, w; } v;
} Vec4;

typedef struct {
    /* 0x000 */ u8 unk_000[0x180];
    /* 0x180 */ Vec4 vec;
} Object;

extern Object *func_001A2130(s32 id);

/* Script command: return the vector at 0x180 of the object with the given id
 * through arguments 2 to 4. */
s32 func_001CB260(ScriptArg *args) {
    Vec4 vec;
    Object *object;
    ScriptArg *arg;
    s32 id;
    f32 y;
    f32 z;

    if (args[0].type == 1) {
        id = (s32)args[0].value.f;
    } else {
        id = args[0].value.i;
    }
    object = func_001A2130(id);
    if (object == NULL) {
        return 0;
    }
    vec = object->vec;
    arg = &args[1];
    switch (arg->type) {
    case 3:
        arg->value.ref->value.f = vec.v.x;
        break;
    }
    arg = &args[2];
    y = vec.v.y;
    switch (arg->type) {
    case 3:
        arg->value.ref->value.f = y;
        break;
    }
    z = vec.v.z;
    switch (args[3].type) {
    case 3:
        args[3].value.ref->value.f = z;
        break;
    }
    return 1;
}
