// range: 0x1DC2B0 0x1DC370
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
extern Entry *func_0033A090(char *table, s32 id);

static inline s32 ScriptArg_ToInt(ScriptArg *arg) {
    return arg->type == 1 ? (s32)arg->value.f : arg->value.i;
}

/* Script command: read back the value func_001DC1F0 sets, into the last argument. */
s32 func_001DC2B0(ScriptArg *args, s32 count) {
    s32 value;
    Entry *entry;

    switch (count) {
    case 1:
        value = D_003E0734->work->unk68;
        if (args[0].type == 3) {
            *(s32 *)(args[0].value.p + 4) = value;
        }
        break;
    case 2:
        entry = func_0033A090(D_003E0734->entries + 0x6B34, ScriptArg_ToInt(&args[0]));
        if (entry == NULL) {
            return 0;
        }
        value = entry->unk80;
        if (args[1].type == 3) {
            *(s32 *)(args[1].value.p + 4) = value;
        }
        break;
    default:
        return 0;
    }
    return 1;
}
