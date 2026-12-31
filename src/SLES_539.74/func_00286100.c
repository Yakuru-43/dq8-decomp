// range: 0x286100 0x286180
#include "common.h"

typedef struct {
    s32 type;
    s32 value;
} ScriptArg;

typedef struct {
    u8 pad0[0x4A0];
    f32 vec[4]; /* 0x4A0 */
} Object;

extern Object *D_00420A58 __attribute__((section(".data")));

f32 func_00166780(ScriptArg *arg);
void func_00151990(Object *object, f32 *vec);

/* Script command: gives the current object the vector (x, y, z, 1) read from three arguments. */
s32 func_00286100(ScriptArg *args) {
    Object *object = D_00420A58;

    if (object != NULL) {
        object->vec[0] = func_00166780(args++);
        object->vec[1] = func_00166780(args++);
        object->vec[2] = func_00166780(args);
        object->vec[3] = 1.0f;
        func_00151990(object, object->vec);
        return 1;
    }
    return 0;
}
