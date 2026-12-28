// range: 0x283400 0x283480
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
    u8 pad0[0x48];
    u32 target; /* 0x48: a Target's address */
} Context;

s32 func_001667C0(ScriptArg *arg);

/* Script command: sets the target's field 0x28, and 0x2C when a second argument is given. */
s32 func_00283400(ScriptArg *args, s32 count, Context **ctx) {
    Context *context = *ctx;

    if (context->target == 0) {
        return 0;
    }
    ((Target *)context->target)->unk28 = func_001667C0(args);
    if (count >= 2) {
        ((Target *)context->target)->unk2C = func_001667C0(args + 1);
    }
    return 1;
}
