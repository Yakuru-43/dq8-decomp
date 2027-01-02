// range: 0x1DC1F0 0x1DC2B0
#include "common.h"

typedef struct {
    s32 type;                       /* 0: integer, 1: float, 3: output slot */
    union {
        s32 i;
        f32 f;
        char *p;
    } value;
} ScriptArg;

typedef struct {
    u8 unk0[0x68];
    s32 unk68;
} Work;

typedef struct {
    s32 unk0;
    char *entries;                  /* 0x4 */
    Work *work;                     /* 0x8 */
} Manager;

typedef struct {
    u8 unk0[0x80];
    s32 unk80;
} Entry;

extern Manager *D_003E0734;
extern u32 func_0033A090(char *table, s32 id);

static inline s32 ScriptArg_ToInt(ScriptArg *arg) {
    return arg->type == 1 ? (s32)arg->value.f : arg->value.i;
}

/* Script command: set a value of the current work (one argument) or of entry args[0] (two). */
s32 func_001DC1F0(ScriptArg *args, s32 count) {
    s32 id;
    s32 value;
    u32 entry;

    switch (count) {
    case 1:
        value = ScriptArg_ToInt(&args[0]);
        D_003E0734->work->unk68 = value;
        break;
    case 2:
        id = ScriptArg_ToInt(&args[0]);
        value = ScriptArg_ToInt(&args[1]);
        entry = func_0033A090(D_003E0734->entries + 0x6B34, id);
        if (entry == 0) {
            return 0;
        }
        ((Entry *)entry)->unk80 = value;
        break;
    default:
        return 0;
    }
    return 1;
}
