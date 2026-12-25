// range: 0x1C8250 0x1C82B0
#include "common.h"

typedef struct {
    s32 type;                       /* 0: integer, else float */
    union {
        s32 i;
        f32 f;
    } value;
} ScriptArg;

void *func_001A2160(void);
void func_00167550(void *, f32, f32);

static inline f32 GetFloat(ScriptArg *arg) {
    return arg->type == 0 ? (f32)arg->value.i : arg->value.f;
}

s32 func_001C8250(ScriptArg *args) {
    void *unit = func_001A2160();

    if (unit == NULL) {
        return 0;
    }
    func_00167550(unit, GetFloat(args), -1.0f);
    return 1;
}
