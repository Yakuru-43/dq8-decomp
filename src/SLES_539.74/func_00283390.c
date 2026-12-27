// range: 0x283390 0x283400
#include "common.h"

typedef struct {
    s32 type;
    s32 value;
} ScriptArg;

typedef struct {
    u8 pad0[0x28];
    s32 unk28; /* 0x28 */
    s32 unk2C; /* 0x2C */
} Target;

typedef struct {
    u8 pad0[0x30];
    s32 unk30;    /* 0x30 */
    u8 pad34[0x18];
    u32 target; /* 0x4C: a Target's address */
} Context;

s32 func_00166760(ScriptArg *arg);
s32 func_001667C0(ScriptArg *arg);
s32 func_0014D600(s32 name, s32 arg1);

/* Script command: sets the target's fields 0x28 (looked up) and 0x2C. */
s32 func_00283390(ScriptArg *args, s32 count, Context **ctx) {
    Context *context = *ctx;

    if (context->target == 0) {
        return 0;
    }
    ((Target *)context->target)->unk28 = func_0014D600(func_00166760(args), context->unk30);
    ((Target *)context->target)->unk2C = func_001667C0(args + 1);
    return 1;
}
