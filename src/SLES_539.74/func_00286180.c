// range: 0x286180 0x286210
#include "common.h"

typedef struct {
    s32 type;
    s32 value;
} ScriptArg;

typedef struct {
    u8 pad0[0x4C8];
    f32 unk4C8; /* 0x4C8 */
    f32 unk4CC; /* 0x4CC */
    f32 unk4D0; /* 0x4D0 */
} Work;

extern Work *D_00420A58 __attribute__((section(".data")));

s32 func_001667C0(ScriptArg *arg);

/* Script command: sets three float settings from integer arguments. */
s32 func_00286180(ScriptArg *args) {
    Work *work = D_00420A58;

    if (work == NULL) {
        return 0;
    }
    work->unk4CC = func_001667C0(args++);
    work->unk4C8 = func_001667C0(args++);
    work->unk4D0 = func_001667C0(args++);
    return 1;
}
