// range: 0x1BE6D0 0x1BE790
#include "common.h"

typedef struct {
    /* 0x0 */ s32 type;             /* 1 = float */
    /* 0x4 */ union { s32 i; f32 f; } value;
} ScriptArg;

char *func_00181420(void);
void func_00205F50(char *party, s32 *members);

static inline s32 ScriptArg_ToInt(ScriptArg *arg) {
    if (arg->type == 1) {
        return (s32)arg->value.f;
    }
    return arg->value.i;
}

/* Script command: pass up to four values to the party, ending a short list with -1. */
s32 func_001BE6D0(ScriptArg *args, s32 count) {
    s32 members[4];
    char *party;
    s32 i;

    party = func_00181420();
    if (party == NULL) {
        return 0;
    }
    for (i = 0; i < count; i++) {
        members[i] = ScriptArg_ToInt(args++);
    }
    if (count != 4) {
        members[i] = -1;
    }
    func_00205F50(party, members);
    return 1;
}
