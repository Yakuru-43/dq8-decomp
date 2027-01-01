// range: 0x1C4970 0x1C4A30
#include "common.h"

typedef struct {
    /* 0x0 */ s32 type;             /* 1 = float */
    /* 0x4 */ union { s32 i; f32 f; } value;
} ScriptArg;

void func_001A2E40(char *entry, s32 arg1, s32 arg2);
extern char *D_003E06FC;

static inline s32 ScriptArg_ToInt(ScriptArg *arg) {
    if (arg->type == 1) {
        return (s32)arg->value.f;
    }
    return arg->value.i;
}

/* Script command: call func_001A2E40 on one of the 32 entries, with an optional third argument. */
s32 func_001C4970(ScriptArg *args, s32 count) {
    s32 index = ScriptArg_ToInt(&args[0]);
    ScriptArg *arg = &args[1];
    s32 value;
    s32 option;
    char *entry;

    if (arg->type == 1) {
        value = (s32)arg->value.f;
    } else {
        value = arg->value.i;
    }
    option = 0;
    if (count >= 3) {
        option = args[2].value.i;
    }
    if (index >= 0 && index < 32) {
        entry = D_003E06FC + index * 1520;
    } else {
        entry = NULL;
    }
    if (entry == NULL) {
        return 0;
    }
    func_001A2E40(entry, option, value);
    return 1;
}
