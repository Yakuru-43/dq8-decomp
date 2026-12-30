// range: 0x001C86E0 0x001C8780
#include "common.h"

typedef struct {
    /* 0x0 */ s32 type;
    /* 0x4 */ union {
        s32 i;
        f32 f;
    } value;
} ScriptArg;

extern char D_003C4770[]; /* "SET_MES_VOICE_SE(1)\n" */
extern void *func_001A2190(s32 id);
extern void DebugPrintf(char *format, ...);
extern void func_002F5EB0(void *unit, u32 value);

static inline s32 GetInt(ScriptArg *arg) {
    if (arg->type == 1) {
        return (s32)arg->value.f;
    }
    return arg->value.i;
}

/* Script command SET_MES_VOICE_SE: pass a number to func_002F5EB0 for the unit
 * with the given id; the value 1 also prints a debug message. */
s32 func_001C86E0(ScriptArg *args) {
    s32 id = GetInt(&args[0]);
    u32 value = GetInt(&args[1]);
    void *unit = func_001A2190(id);

    if (unit == NULL) {
        return 0;
    }
    if (value == 1) {
        DebugPrintf(D_003C4770);
    }
    func_002F5EB0(unit, value);
    return 1;
}
