// range: 0x1C9590 0x1C9610
#include "common.h"

typedef struct {
    /* 0x0 */ s32 type;             /* 1 = float, 3 = reference */
    /* 0x4 */ union { s32 i; f32 f; s32 *p; } value;
} ScriptArg;

typedef struct {
    /* 0x000 */ u8 pad[0x159];
    /* 0x159 */ u8 field_159;
} Character;

Character *func_001A2190(s32);

/* Script command: store a character's byte at 0x159 in the second argument. */
s32 func_001C9590(ScriptArg *args) {
    s32 id;
    s32 value;
    Character *chr;

    if (args[0].type == 1) {
        id = (s32)args[0].value.f;
    } else {
        id = args[0].value.i;
    }
    chr = func_001A2190(id);
    if (chr == NULL) {
        return 0;
    }
    value = chr->field_159;
    if (args[1].type == 3) {
        args[1].value.p[1] = value;
    }
    return 1;
}
