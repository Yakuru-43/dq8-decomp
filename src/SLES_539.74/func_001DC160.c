// range: 0x1DC160 0x1DC1F0
#include "common.h"

typedef struct {
    s32 type;
    union {
        s32 i;
        f32 f;
        char *p;
    } v;
} ScriptArg;

typedef struct {
    u8 unk0[0x6C];
    s32 unk6C;
} Work;

typedef struct {
    s32 unk0;
    s32 unk4;
    Work *work;
} Owner;

extern Owner *D_003E0734;

/* Script: sets (mode 0) or reads (mode 1) a value of the current work. */
s32 func_001DC160(ScriptArg *args) {
    s32 mode;
    s32 value;

    mode = (args[0].type == 1) ? (s32)args[0].v.f : args[0].v.i;
    switch (mode) {
    case 0:
        value = (args[1].type == 1) ? (s32)args[1].v.f : args[1].v.i;
        D_003E0734->work->unk6C = value;
        break;
    case 1:
        value = D_003E0734->work->unk6C;
        if (args[1].type == 3) {
            *(s32 *)(args[1].v.p + 4) = value;
        }
        break;
    }
    return 1;
}
