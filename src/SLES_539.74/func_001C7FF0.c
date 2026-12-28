// range: 0x1C7FF0 0x1C8070
#include "common.h"

typedef struct {
    /* 0x0 */ s32 type;             /* 1 = float */
    /* 0x4 */ union { s32 i; f32 f; } value;
} ScriptArg;

typedef struct {
    /* 0x00 */ char data[0x80];
} Slot;

void func_001D1EB0(Slot *);
extern Slot D_00412D70[];

/* Script command: call func_001D1EB0 on one of the four slots. */
s32 func_001C7FF0(ScriptArg *args) {
    s32 index;
    Slot *slot;

    if (args[0].type == 1) {
        index = (s32)args[0].value.f;
    } else {
        index = args[0].value.i;
    }
    if (index >= 0 && index < 4) {
        slot = &D_00412D70[index];
    } else {
        slot = NULL;
    }
    if (slot == NULL) {
        return 0;
    }
    func_001D1EB0(slot);
    return 1;
}
