// range: 0x1EAEE0 0x1EAF60
#include "common.h"

typedef struct {
    s32 type;
    s32 value;
} ScriptArg;

typedef struct {
    u8 unk0[0x1BC];
    s32 unk1BC[4];
} Work;

extern Work *D_003E0748;
extern s32 func_001667C0(ScriptArg *arg);

/* Script command: reads up to four integers. */
s32 func_001EAEE0(ScriptArg *args, s32 count) {
    s32 n = 4;
    s32 i;

    if (count < 4) {
        n = count;
    }
    for (i = 0; i < n; i++) {
        D_003E0748->unk1BC[i] = func_001667C0(args++);
    }
    return 1;
}
