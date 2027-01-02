// range: 0x23D120 0x23D1E0
#include "common.h"

typedef struct ScriptVar {
    s32 type;
    f32 f;                          /* 0x4 */
} ScriptVar;

typedef struct ScriptArg {
    s32 type;                       /* 1: float, 3: reference to a script variable */
    union {
        s32 i;
        f32 f;
        ScriptVar *var;
    } value;
} ScriptArg;

typedef struct Slot {
    u8 unk0[0x40];
    f32 unk40;                      /* 0x40 */
    f32 unk44;                      /* 0x44 */
    u8 unk48[0xC8];
} Slot; /* 0x110 */

typedef struct SlotList {
    u8 unk0[0x28];
    Slot *slots;                    /* 0x28 */
    s32 count;                      /* 0x2C */
} SlotList;

extern SlotList *D_003E0B24;

/* Script command: writes two floats of a slot to two variables. */
s32 func_0023D120(ScriptArg *args, s32 count) {
    SlotList *list;
    Slot *slot;
    ScriptArg *arg;
    s32 i;
    f32 first, second;

    if (count != 3) {
        return 0;
    }
    if (args[0].type == 1) {
        i = (s32)args[0].value.f;
    } else {
        i = args[0].value.i;
    }
    list = D_003E0B24;
    if (list != 0 && i < list->count) {
        slot = &list->slots[i];
    } else {
        slot = 0;
    }
    if (slot == 0) {
        return 0;
    }
    first = slot->unk40;
    arg = &args[1];
    if (arg->type == 3) {
        arg->value.var->f = first;
    }
    second = slot->unk44;
    if (args[2].type == 3) {
        args[2].value.var->f = second;
    }
    return 1;
}
