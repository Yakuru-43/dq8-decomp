// range: 0x001C7E30 0x001C7ED0
#include "common.h"

typedef struct {
    /* 0x0 */ s32 type;
    /* 0x4 */ union {
        s32 i;
        f32 f;
        char *text;
    } value;
} ScriptArg;

typedef struct {
    u8 data[0x80];
} Slot;

extern Slot D_00412D70[];
extern void func_001D1E70(Slot *slot, char *text, s32 value);

static inline s32 GetInt(ScriptArg *arg) {
    if (arg->type == 1) {
        return (s32)arg->value.f;
    }
    return arg->value.i;
}

static inline Slot *GetSlot(s32 index) {
    if (index < 0 || index >= 4) {
        return NULL;
    }
    return &D_00412D70[index];
}

/* Script command: pass a text and a number to func_001D1E70 for one of the
 * four slots. */
s32 func_001C7E30(ScriptArg *args) {
    s32 index = GetInt(&args[0]);
    char *text = args[1].value.text;
    s32 value = GetInt(&args[2]);
    Slot *slot = GetSlot(index);

    if (slot == NULL) {
        return 0;
    }
    func_001D1E70(slot, text, value);
    return 1;
}
