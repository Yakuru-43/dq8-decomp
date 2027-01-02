// range: 0x1C7C90 0x1C7D50
#include "common.h"

typedef struct {
    /* 0x0 */ s32 type;             /* 1 = float */
    /* 0x4 */ union { s32 i; f32 f; } value;
} ScriptArg;

typedef struct {
    u8 data[0x80];
} Slot;

void func_001D1E20(Slot *slot, s32 arg1, s32 arg2);
extern Slot D_00412D70[4];

static inline s32 ScriptArg_ToInt(ScriptArg *arg) {
    if (arg->type == 1) {
        return (s32)arg->value.f;
    }
    return arg->value.i;
}

static inline Slot *GetSlot(s32 index) {
    if (index >= 0 && index < 4) {
        return &D_00412D70[index];
    }
    return NULL;
}

/* Script command: call func_001D1E20 on one of the 4 slots with two integers. */
s32 func_001C7C90(ScriptArg *args) {
    u32 index = ScriptArg_ToInt(&args[0]);
    ScriptArg *arg = &args[1];
    s32 first;
    s32 second;
    Slot *slot;

    if (arg->type == 1) {
        first = (s32)arg->value.f;
    } else {
        first = arg->value.i;
    }
    second = ScriptArg_ToInt(&args[2]);
    slot = GetSlot(index);
    if (slot == NULL) {
        return 0;
    }
    func_001D1E20(slot, first, second);
    return 1;
}
