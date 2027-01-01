// range: 0x1F9FE0 0x1FA090
#include "common.h"

typedef struct ScriptArg {
    s32 type;
    s32 value;
} ScriptArg;

typedef struct Vec4 {
    f32 v[4];
} Vec4;

typedef struct Object {
    u8 pad0[0x38];
    f32 unk38;
    s32 unk3C;
    Vec4 unk40;
} Object;

extern Object *D_003E07E0;
extern f32 D_003A4EC0[4]; /* default vector: 1, 0, 1, 0 */

extern f32 func_00166780(ScriptArg *arg);
extern void func_00166700(Vec4 *out, ScriptArg *args);
extern void func_0010AC08(Vec4 *dst, Vec4 *src);

/* Script command: set a float and an optional vector of the current object. */
s32 func_001F9FE0(ScriptArg *args, s32 count) {
    Vec4 vec;
    Object *obj;
    f32 value;

    if (D_003E07E0 == NULL) {
        return 0;
    }
    value = func_00166780(args++);
    vec = *(Vec4 *)D_003A4EC0;
    if (count >= 4) {
        func_00166700(&vec, args);
    }
    obj = D_003E07E0;
    obj->unk38 = value;
    func_0010AC08(&obj->unk40, &vec);
    return 1;
}
