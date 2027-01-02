// range: 0x001B3D60 0x001B3E10
#include "common.h"

typedef struct ScriptArg {
    /* 0x0 */ s32 type;
    /* 0x4 */ union {
        s32 i;
        f32 f;
        char *str;
        struct ScriptArg *ref;
    } value;
} ScriptArg;

typedef struct {
    /* 0x00 */ char unk0[0x90];
    /* 0x90 */ char *unk90;
} Entry;

extern char *D_003E0664;
extern char *func_0016DF20(char *scene, s32 index);
extern u32 func_001F6FB0(char *list, s32 id);   /* address of an Entry, or 0 */
extern s32 func_00133F78(char *object, char *name);

static inline s32 GetInt(ScriptArg *arg) {
    if (arg->type == 1) {
        return (s32)arg->value.f;
    }
    return arg->value.i;
}

/* Script command: look a name up in an entry of the current list, and store the
 * result in the third argument when it is a reference. */
s32 func_001B3D60(ScriptArg *args) {
    s32 id = GetInt(&args[0]);
    char *name = args[1].value.str;
    u32 entry = func_001F6FB0(func_0016DF20(D_003E0664, *(s32 *)(D_003E0664 + 0x44BC)), id);
    s32 result;

    if (entry == 0) {
        return 0;
    }
    result = func_00133F78(((Entry *)entry)->unk90, name);
    if (args[2].type == 3) {
        args[2].value.ref->value.i = result;
    }
    return 1;
}
