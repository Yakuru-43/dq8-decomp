// range: 0x283510 0x283580
#include "common.h"

typedef struct {
    s32 type;
    s32 value;
} ScriptArg;

typedef struct {
    s32 unk0;
    s32 unk4; /* 0x4 */
} Target;

typedef struct {
    u8 pad0[0x2C];
    s32 unk2C;    /* 0x2C */
    s32 unk30;    /* 0x30 */
    u8 pad34[0xC];
    Target *unk40; /* 0x40 */
} Context;

s32 func_00166760(ScriptArg *arg);
s32 func_0014D600(s32 name, s32 arg1);

/* Script command: looks the argument up and stores it in the target's field 4. */
s32 func_00283510(ScriptArg *args, s32 count, Context **ctx) {
    Context *context = *ctx;
    s32 unk30 = context->unk30;

    if (context->unk40 == NULL) {
        return 0;
    }
    if (context->unk2C != 0) {
        return 1;
    }
    context->unk40->unk4 = func_0014D600(func_00166760(args), unk30);
    return 1;
}
