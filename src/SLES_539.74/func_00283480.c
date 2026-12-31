// range: 0x283480 0x283510
#include "common.h"

typedef struct {
    s32 type;
    s32 value;
} ScriptArg;

typedef struct {
    u8 pad0[0x28];
    s32 unk28; /* 0x28 */
} Target;

typedef struct {
    u8 pad0[0x44];
    u32 target; /* 0x44: a Target's address */
} Context;

s32 func_001667C0(ScriptArg *arg);
char *func_00166760(ScriptArg *arg);
void func_00282280(u32 target, char *name);

/* Script command: sets the target's field 0x28, and its name when a second argument is given. */
s32 func_00283480(ScriptArg *args, s32 count, Context **ctx) {
    Context *context = *ctx;

    if (context->target == 0) {
        return 0;
    }
    ((Target *)context->target)->unk28 = func_001667C0(args);
    if (count >= 2) {
        func_00282280(context->target, func_00166760(args + 1));
    }
    return 1;
}
