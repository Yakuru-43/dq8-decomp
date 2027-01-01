// range: 0x001C79E0 0x001C7A90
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
    /* 0x00 */ u8 unk_00[0x80];
} Slot;

extern Slot D_00412D70[4];

extern void func_001D1DF0(Slot *slot, f32 arg1, f32 arg2);

static inline s32 GetInt(ScriptArg *arg) {
    if (arg->type == 1) {
        return (s32)arg->value.f;
    }
    return arg->value.i;
}

static inline f32 GetFloat(ScriptArg *arg) {
    if (arg->type == 0) {
        return (f32)arg->value.i;
    }
    return arg->value.f;
}

static inline Slot *GetSlot(s32 index) {
    if (index < 0 || index >= 4) {
        return NULL;
    }
    return &D_00412D70[index];
}

/* Script command: call func_001D1DF0 on one of the 4 slots of D_00412D70 with two
 * float arguments. */
s32 func_001C79E0(ScriptArg *args) {
    ScriptArg *arg;
    Slot *slot;
    s32 index;
    f32 x;
    f32 y;

    index = GetInt(&args[0]);
    arg = &args[1];
    x = GetFloat(arg);
    y = GetFloat(&args[2]);
    slot = GetSlot(index);
    if (slot == NULL) {
        return 0;
    }
    func_001D1DF0(slot, x, y);
    return 1;
}
