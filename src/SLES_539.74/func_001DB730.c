// range: 0x1DB730 0x1DB7F0
#include "common.h"

typedef struct {
    s32 type;                       /* 0: integer, 1: float, 2: string */
    union {
        s32 i;
        f32 f;
        char *s;
    } value;
} ScriptArg;

typedef struct {
    s32 unk0;
    char *entries;                  /* 0x4 */
} Manager;

typedef struct {
    u8 unk0[0x24];
    u8 unk24;
} Part;

extern Manager *D_003E0734;
extern u32 func_0016D5B0(char *entries, s32 id);
extern void *func_00151B40(u32 object);
extern Part *func_0014A490(void *model, char *name);

static inline s32 ScriptArg_ToInt(ScriptArg *arg) {
    return arg->type == 1 ? (s32)arg->value.f : arg->value.i;
}

/* Script command: set byte 0x24 of the part named args[1] of object args[0] to args[2]. */
s32 func_001DB730(ScriptArg *args) {
    s32 id = ScriptArg_ToInt(&args[0]);
    char *name = args[1].value.s;
    s32 value =ScriptArg_ToInt(&args[2]);
    u32 object = func_0016D5B0(D_003E0734->entries, id);
    void *model;
    Part *part;

    if (object == 0) {
        return 0;
    }
    model = func_00151B40(object);
    if (model != NULL) {
        part = func_0014A490(model, name);
        if (part != NULL) {
            part->unk24 = value;
            return 1;
        }
    }
    return 0;
}
