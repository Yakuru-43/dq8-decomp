// range: 0x1B4890 0x1B4920
#include "common.h"

typedef struct {
    /* 0x0 */ s32 type;             /* 0 = integer */
    /* 0x4 */ union {
        s32 i;
        f32 f;
    } value;
} ScriptArg;

typedef struct {
    /* 0x000 */ char pad0[0x1F8];
    /* 0x1F8 */ f32 field_1F8;
} Object;

extern void *D_003E0664;

extern u32 func_0016AF30(void *work, s32 id);   /* address of an Object, or 0 */

/* Script command: set field_1F8 of objects 0 and 1 to a whole number. */
s32 func_001B4890(ScriptArg *args) {
    f32 number;
    s32 value;
    u32 object;

    if (args->type == 0) {
        number = args->value.i;
    } else {
        number = args->value.f;
    }
    object = func_0016AF30(D_003E0664, 0);
    if (object == 0) {
        return 0;
    }
    value = number;
    ((Object *)object)->field_1F8 = value;
    object = func_0016AF30(D_003E0664, 1);
    if (object == 0) {
        return 0;
    }
    ((Object *)object)->field_1F8 = value;
    return 1;
}
