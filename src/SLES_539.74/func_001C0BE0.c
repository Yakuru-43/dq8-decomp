// range: 0x1C0BE0 0x1C0C60
#include "common.h"

typedef struct {
    /* 0x0 */ s32 type;             /* 1 = float */
    /* 0x4 */ union { s32 i; f32 f; } value;
} ScriptArg;

s32 func_00253980(char *, char *);
void func_001AD7D0(char *, s32, s32, s32, s32);
extern char *D_003E0664;
extern char D_00411ED0[];

static inline s32 ScriptArg_ToInt(ScriptArg *arg) {
    if (arg->type == 1) {
        return (s32)arg->value.f;
    }
    return arg->value.i;
}

/* Script command: start the entry given by the argument with the value looked up
   from the global state. */
s32 func_001C0BE0(ScriptArg *args) {
    char *state = D_003E0664;
    char *party = state + 0x6A20;
    s32 id;

    if (party == NULL) {
        return 0;
    }
    id = ScriptArg_ToInt(&args[0]);
    func_001AD7D0(D_00411ED0, id, 0, -1, func_00253980(state, party + 0x1C));
    return 1;
}
