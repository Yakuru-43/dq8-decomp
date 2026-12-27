// range: 0x1C1380 0x1C13E0
#include "common.h"

typedef struct {
    /* 0x0 */ s32 kind;
    /* 0x4 */ union { s32 i; f32 f; } v;
} Val;

s32 func_001AC1B0(void *, s32, s32, s32);
extern M2C_UNK D_00411ED0 __attribute__((section(".data")));

s32 func_001C1380(Val *args) {
    s32 id;
    s32 value;
    s32 flag;

    if (args[0].kind == 1) {
        id = (s32)args[0].v.f;
    } else {
        id = args[0].v.i;
    }
    value = args[1].v.i;
    if (args[2].kind == 1) {
        flag = (s32)args[2].v.f;
    } else {
        flag = args[2].v.i;
    }
    return func_001AC1B0(&D_00411ED0, id, value, flag != 0 ? 1 : 2);
}
