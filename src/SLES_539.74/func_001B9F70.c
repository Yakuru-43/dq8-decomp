// range: 0x1B9F70 0x1BA030
#include "common.h"

typedef struct {
    /* 0x0 */ s32 type;             /* 0 = integer, 1 = float */
    /* 0x4 */ union { s32 i; f32 f; char *s; } value;
} ScriptArg;

typedef struct {
    /* 0x00 */ u8 unk_00[0x4C];
    /* 0x4C */ f32 unk_4C;
} Entry;

typedef struct {
    /* 0x0000 */ u8 unk_0000[0x44BC];
    /* 0x44BC */ s32 current;
} Game;

extern Game *D_003E0664;
extern char D_003C4228[];           /* "" */

char *func_0016DF20(Game *, s32);
u32 func_001F6FF0(char *data, char *name);  /* returns an Entry's address */
s32 func_00133F78(char *a, char *b);        /* strcmp */
u32 func_001F96E0(u32 parent, char *name);  /* returns an Entry's address */

static inline char *ScriptArg_ToString(ScriptArg *arg) {
    return arg->value.s;
}

/* Script command: set the 0x4C value of a named entry, or of one of its children. */
s32 func_001B9F70(ScriptArg *args) {
    char *name = ScriptArg_ToString(&args[0]);
    char *child = ScriptArg_ToString(&args[1]);
    f32 value;
    char *data;
    u32 entry;
    u32 found;

    if (args[2].type == 0) {
        value = (f32)args[2].value.i;
    } else {
        value = args[2].value.f;
    }
    data = func_0016DF20(D_003E0664, D_003E0664->current);
    if (data == NULL) {
        return 0;
    }
    if ((entry = func_001F6FF0(data, name)) == 0) {
        return 0;
    }
    if (func_00133F78(child, D_003C4228) == 0) {
        ((Entry *)entry)->unk_4C = value;
    } else {
        found = func_001F96E0(entry, child);
        if (found == 0) {
            return 0;
        }
        ((Entry *)found)->unk_4C = value;
    }
    return 1;
}
