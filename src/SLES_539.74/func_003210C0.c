// range: 0x3210C0 0x321110
#include "common.h"

typedef struct ScriptValue {
    s32 type; /* 0: integer, 1: float */
    union {
        s32 i;
        f32 f;
    } value;
} ScriptValue;

typedef struct ScriptStack {
    s32 unk0;
    ScriptValue *values;
    s32 count;
} ScriptStack;

f32 func_003210C0(ScriptStack *stack, s32 offset) {
    ScriptValue *entry = &stack->values[stack->count + offset - 1];

    return entry->type != 0 ? (entry->type == 1 ? entry->value.f : 0.0f) : (f32)entry->value.i;
}
