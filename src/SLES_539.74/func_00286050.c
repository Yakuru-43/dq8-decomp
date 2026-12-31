// range: 0x286050 0x2860F0
#include "common.h"

typedef struct {
    s32 type;
    s32 value;
} ScriptArg;

typedef struct {
    u8 pad0[0x4C0];
    s32 unk4C0; /* 0x4C0 */
    s32 unk4C4; /* 0x4C4 */
} Work;

extern Work *D_00420A58 __attribute__((section(".data")));

s32 func_001667C0(ScriptArg *arg);

/* Script command: sets two integer settings from up to two arguments, 0 when missing. */
s32 func_00286050(ScriptArg *args, s32 count) {
    Work *work = D_00420A58;

    if (work == NULL) {
        return 0;
    }
    work->unk4C0 = 0;
    work->unk4C4 = 0;
    if (count > 0) {
        work->unk4C0 += func_001667C0(args++);
    }
    if (count == 2) {
        work->unk4C4 += func_001667C0(args);
    }
    return 1;
}
