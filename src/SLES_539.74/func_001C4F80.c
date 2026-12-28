// range: 0x1C4F80 0x1C5080
#include "common.h"

typedef struct {
    /* 0x0 */ s32 type;             /* 0 = int, 1 = float */
    /* 0x4 */ union { s32 i; f32 f; } value;
} ScriptArg;

typedef struct {
    /* 0x000 */ char data[0x5F0];
} Entry;

void func_001A33A0(Entry *, s32, s32, f32);
extern Entry *D_003E06FC;

static inline s32 ScriptArg_ToInt(ScriptArg *arg) {
    if (arg->type == 1) {
        return (s32)arg->value.f;
    }
    return arg->value.i;
}

static inline f32 ScriptArg_ToFloat(ScriptArg *arg) {
    if (arg->type == 0) {
        return (f32)arg->value.i;
    }
    return arg->value.f;
}

/* Script command: call func_001A33A0 on one of the 32 entries; the third and
   fourth arguments are optional. */
s32 func_001C4F80(ScriptArg *args, s32 count) {
    s32 option = 0;
    f32 time = -1.0f;
    s32 index;
    s32 value;
    Entry *entry;

    index = ScriptArg_ToInt(args++);
    value = args->value.i;
    args++;
    if (count >= 3) {
        option = ScriptArg_ToInt(args++);
    }
    if (count >= 4) {
        time = ScriptArg_ToFloat(args);
    }
    if (index >= 0 && index < 32) {
        entry = &D_003E06FC[index];
    } else {
        entry = NULL;
    }
    if (entry == NULL) {
        return 0;
    }
    func_001A33A0(entry, value, option, time);
    return 1;
}
