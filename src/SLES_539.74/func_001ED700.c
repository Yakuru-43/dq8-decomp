// range: 0x1ED700 0x1ED790
#include "common.h"

typedef struct {
    s32 type;
    union {
        s32 i;
        f32 f;
    } value;
} ScriptArg;

typedef struct {
    u8 pad0[0x50];
    s32 unk50;
    s32 unk54;
    f32 unk58;
    f32 unk5C;
} Work;

extern s32 func_001667C0(ScriptArg *arg);
extern f32 func_00166780(ScriptArg *arg);

extern void *D_003E0790;
extern Work *D_003E0794;

/* Script command: sets the four parameters of the current work, if any. */
s32 func_001ED700(ScriptArg *args) {
    if (D_003E0790 != NULL) {
        if (D_003E0794 == NULL) {
            return 1;
        }
        D_003E0794->unk54 = func_001667C0(args++);
        D_003E0794->unk50 = func_001667C0(args++);
        D_003E0794->unk58 = func_00166780(args++);
        D_003E0794->unk5C = func_00166780(args);
        return 1;
    }
    return 0;
}
