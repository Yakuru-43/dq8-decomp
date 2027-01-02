// range: 0x1BFBD0 0x1BFC90
#include "common.h"

typedef struct {
    /* 0x0 */ s32 type;             /* 0 = integer, 1 = float */
    /* 0x4 */ union { s32 i; f32 f; } value;
} ScriptArg;

char *func_0017A790(void);
void func_002417C0(char *, s32, s32, s32, s32);
void func_00240730(char *, f32 *, s32, s32);

static inline f32 ScriptArg_ToFloat(ScriptArg *arg) {
    if (arg->type == 0) {
        return (f32)arg->value.i;
    }
    return arg->value.f;
}

/* Script command: call func_002417C0 with an id, then pass it the point in args[1..3]. */
s32 func_001BFBD0(ScriptArg *args) {
    f32 pos[4];
    ScriptArg *arg;
    f32 x;
    f32 y;
    char *work;
    s32 id;

    id = args[0].value.i;
    arg = &args[1];
    if (arg->type == 0) {
        x = (f32)arg->value.i;
    } else {
        x = arg->value.f;
    }
    pos[0] = x;
    arg = &args[2];
    if (arg->type == 0) {
        y = (f32)arg->value.i;
    } else {
        y = arg->value.f;
    }
    pos[1] = y;
    pos[2] = ScriptArg_ToFloat(&args[3]);
    pos[3] = 1.0f;
    work = func_0017A790();
    func_002417C0(work, id, -1, 0, 0);
    func_00240730(work, pos, -1, -1);
    return 1;
}
