// range: 0x1C5710 0x1C57D0
#include "common.h"

typedef struct {
    /* 0x0 */ s32 type;             /* 0 = integer, 1 = float */
    /* 0x4 */ union { s32 i; f32 f; } value;
} ScriptArg;

void func_001A3A10(char *entry, s32 arg1, f32 arg2);
extern char *D_003E06FC;

static inline s32 ScriptArg_ToInt(ScriptArg *arg) {
    if (arg->type == 1) {
        return (s32)arg->value.f;
    }
    return arg->value.i;
}

static inline char *GetEntry(s32 index) {
    if (index >= 0 && index < 32) {
        return D_003E06FC + index * 1520;
    }
    return NULL;
}

/* Script command: call func_001A3A10 on one of the 32 entries with a float and an integer. */
s32 func_001C5710(ScriptArg *args) {
    s32 index = ScriptArg_ToInt(&args[0]);
    ScriptArg *arg = &args[1];
    f32 rate;
    s32 value;
    char *entry;

    if (arg->type == 0) {
        rate = (f32)arg->value.i;
    } else {
        rate = arg->value.f;
    }
    value = ScriptArg_ToInt(&args[2]);
    entry = GetEntry(index);
    if (entry == NULL) {
        return 0;
    }
    func_001A3A10(entry, value, rate);
    return 1;
}
