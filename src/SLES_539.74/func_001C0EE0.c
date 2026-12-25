// range: 0x1C0EE0 0x1C0F40
#include "common.h"

typedef struct {
    /* 0x0 */ s32 kind;
    /* 0x4 */ union { s32 i; f32 f; } v;
} Val;

s32 func_001AB9B0(void *, s32, s32);
extern M2C_UNK D_00411ED0 __attribute__((section(".data")));

static inline s32 ValToInt(Val *val) {
    if (val->kind == 1) {
        return (s32)val->v.f;
    }
    return val->v.i;
}

s32 func_001C0EE0(Val *args, s32 count) {
    s32 id;
    s32 value;

    id = ValToInt(&args[0]);
    value = 5;
    if (count >= 2) {
        value = ValToInt(&args[1]);
    }
    return func_001AB9B0(&D_00411ED0, id, value);
}
