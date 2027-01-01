// range: 0x001C4270 0x001C4320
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
    /* 0x000 */ u8 unk_000[0x5F0];
} Slot;

extern Slot *D_003E06FC;

extern void func_001A2A20(Slot *slot, s32 arg1);

static inline s32 GetInt(ScriptArg *arg) {
    if (arg->type == 1) {
        return (s32)arg->value.f;
    }
    return arg->value.i;
}

static inline Slot *GetSlot(s32 index) {
    if (index < 0 || index >= 32) {
        return NULL;
    }
    return &D_003E06FC[index];
}

/* Script command: call func_001A2A20 on one of the 32 slots of D_003E06FC, with the
 * second argument (5 when it is missing). */
s32 func_001C4270(ScriptArg *args, s32 count) {
    Slot *slot;
    s32 value;

    slot = GetSlot(GetInt(&args[0]));
    if (slot == NULL) {
        return 0;
    }
    value = 5;
    if (count >= 2) {
        value = GetInt(&args[1]);
    }
    func_001A2A20(slot, value);
    return 1;
}
