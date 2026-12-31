// range: 0x001C23F0 0x001C24A0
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

extern s32 D_00411EBC __attribute__((section(".data")));
extern u8 D_004121D0[];

extern f32 func_00305DC0(s32 arg0);
extern void func_0037B730(void *obj, s32 id, f32 value, s32 arg3);

static inline s32 GetInt(ScriptArg *arg) {
    if (arg->type == 1) {
        return (s32)arg->value.f;
    }
    return arg->value.i;
}

/* Script command, with one or two arguments: start an id on D_004121D0 with the
 * value of func_00305DC0. */
s32 func_001C23F0(ScriptArg *args, s32 count) {
    s32 id;

    D_00411EBC = 1;
    id = GetInt(args);
    switch (count) {
    case 1:
        func_0037B730(D_004121D0, id, func_00305DC0(0), -1);
        return 1;
    case 2:
        func_0037B730(D_004121D0, id, func_00305DC0(0), -1);
        return 1;
    }
    return 0;
}
