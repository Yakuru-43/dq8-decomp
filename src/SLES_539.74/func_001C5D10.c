// range: 0x1C5D10 0x1C5DD0
#include "common.h"

typedef struct {
    /* 0x0 */ s32 type;             /* 1 = float */
    /* 0x4 */ union { s32 i; f32 f; } value;
} ScriptArg;

void func_001A3D10(char *entry, s32 arg1);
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

/* Script command: call func_001A3D10 on one of the 32 entries, with an optional second argument. */
s32 func_001C5D10(ScriptArg *args, s32 count) {
    s32 value = 0;
    char *entry = GetEntry(ScriptArg_ToInt(&args[0]));

    if (count >= 2) {
        value = ScriptArg_ToInt(&args[1]);
    }
    if (entry == NULL) {
        return 0;
    }
    func_001A3D10(entry, value);
    return 1;
}
