// range: 0x1ECE30 0x1ECEF0
#include "common.h"

typedef struct {
    s32 type;
    s32 value;
} ScriptArg;

typedef struct {
    s32 unk0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s32 unk10;
    u8 unk14[0xC];
    f32 unk20[4];
    f32 unk30[4];
} Params;

typedef struct {
    u8 unk0[0x60];
    Params params;                  /* 0x60 */
} Work;

extern Work *D_003E0794;

extern s32 func_001667C0(ScriptArg *arg);
extern f32 func_00166780(ScriptArg *arg);
extern void func_00166700(f32 *out, ScriptArg *args);   /* reads three floats */

/* Script command: reads the parameters at 0x60, two points among them. */
s32 func_001ECE30(ScriptArg *args) {
    Params *params;

    if (D_003E0794 == NULL) {
        return 0;
    }
    params = &D_003E0794->params;
    params->unk0 = func_001667C0(args++);
    params->unk4 = func_00166780(args++);
    params->unk8 = func_00166780(args++);
    params->unkC = func_001667C0(args++);
    params->unk10 = func_001667C0(args++);
    func_00166700(params->unk20, args);
    func_00166700(params->unk30, args + 3);
    params->unk30[3] = 1.0f;
    params->unk20[3] = 1.0f;
    return 1;
}
