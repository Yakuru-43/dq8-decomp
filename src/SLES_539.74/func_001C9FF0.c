// range: 0x1C9FF0 0x1CA070
#include "common.h"

typedef struct {
    /* 0x0 */ s32 type;             /* 1 = float */
    /* 0x4 */ union { s32 i; f32 f; } value;
} ScriptArg;

typedef struct {
    /* 0x000 */ u8 pad[0x18E];
    /* 0x18E */ u8 field_18E;
} Character;

Character *func_001A2190(s32);
s32 func_002E5150(Character *);
void func_002F5EC0(Character *);

/* Script command: call func_002F5EC0 on a character, unless func_002E5150 is
   true for it or its byte at 0x18E is 0. */
s32 func_001C9FF0(ScriptArg *args) {
    s32 id;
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
    if (func_002E5150(chr) != 0) {
        return 1;
    }
    if (chr->field_18E == 0) {
        return 1;
    }
    func_002F5EC0(chr);
    return 1;
}
