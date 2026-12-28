// range: 0x1CDE20 0x1CDEA0
#include "common.h"

typedef struct {
    /* 0x0 */ s32 type;             /* 1 = float */
    /* 0x4 */ union { s32 i; f32 f; } value;
} ScriptArg;

typedef struct {
    /* 0x000 */ u8 pad[0x108];
    /* 0x108 */ s32 current;
    /* 0x10C */ s32 count;
} Object;

extern s32 D_003E0664;
s32 func_0016DE50(s32, Object **, s32);

/* Script command: select entry `index` of the first object found, if it is in range. */
s32 func_001CDE20(ScriptArg *args) {
    Object *found[8];
    s32 index;

    if (args[0].type == 1) {
        index = (s32)args[0].value.f;
    } else {
        index = args[0].value.i;
    }
    if (func_0016DE50(D_003E0664, found, 8) <= 0) {
        return 0;
    }
    if (index >= 0 && index < found[0]->count) {
        found[0]->current = index;
    }
    return 1;
}
