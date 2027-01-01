// range: 0x1C6510 0x1C65D0
#include "common.h"

typedef struct ScriptArg {
    /* 0x0 */ s32 type;             /* 1 = float, 3 = reference */
    /* 0x4 */ union { s32 i; f32 f; struct ScriptArg *ref; } value;
} ScriptArg;

s32 func_001A4570(char *entry);
extern char *D_003E06FC;

static inline s32 ScriptArg_ToInt(ScriptArg *arg) {
    if (arg->type == 1) {
        return (s32)arg->value.f;
    }
    return arg->value.i;
}

static inline void ScriptArg_StoreInt(ScriptArg *arg, s32 value) {
    if (arg->type == 3) {
        arg->value.ref->value.i = value;
    }
}

static inline char *GetEntry(s32 index) {
    if (index >= 0 && index < 32) {
        return D_003E06FC + index * 1520;
    }
    return NULL;
}

/* Script command: store in argument 2 whether func_001A4570 returns 0 for one of the 32 entries. */
s32 func_001C6510(ScriptArg *args) {
    char *entry = GetEntry(ScriptArg_ToInt(&args[0]));
    s32 idle;

    if (entry == NULL) {
        return 0;
    }
    idle = (u8)!func_001A4570(entry);
    ScriptArg_StoreInt(&args[1], idle);
    return 1;
}
