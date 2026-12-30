// range: 0x001CC530 0x001CC5D0
#include "common.h"

typedef struct {
    /* 0x0 */ s32 type;
    /* 0x4 */ union {
        s32 i;
        f32 f;
    } value;
} ScriptArg;

typedef struct {
    /* 0x0 */ s32 id;
    /* 0x4 */ s32 unk4;
    /* 0x8 */ s32 unk8;
    /* 0xC */ s32 params[1];
} Request;

extern Request D_00415900 __attribute__((section(".data")));
extern s32 D_00411E68 __attribute__((section(".data")));

static inline s32 GetInt(ScriptArg *arg) {
    if (arg->type == 1) {
        return (s32)arg->value.f;
    }
    return arg->value.i;
}

/* Script command: store an id and its parameters in the request at
 * D_00415900, then set the mode to 3. */
s32 func_001CC530(ScriptArg *args, s32 count) {
    s32 i;

    D_00415900.id = GetInt(args++);
    for (i = 0; i < count - 1; i++) {
        D_00415900.params[i] = GetInt(args++);
    }
    D_00411E68 = 3;
    return 1;
}
