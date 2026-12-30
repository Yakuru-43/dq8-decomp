// range: 0x001BD940 0x001BD9E0
#include "common.h"

typedef struct {
    /* 0x0 */ s32 type;
    /* 0x4 */ union {
        s32 i;
        f32 f;
        char *str;
    } value;
} ScriptArg;

extern s32 D_00411E18 __attribute__((section(".data")));
extern char D_00411E1C[] __attribute__((section(".data")));
extern s32 D_00411E5C __attribute__((section(".data")));
extern s32 D_00411E60 __attribute__((section(".data")));
extern s32 D_00411E64 __attribute__((section(".data")));
extern void func_001340C0(char *dst, char *src);
extern s32 func_001CFF60(char *name, s32 *size);

static inline s32 GetInt(ScriptArg *arg) {
    if (arg->type == 1) {
        return (s32)arg->value.f;
    }
    return arg->value.i;
}

/* Script command: store a name and an id, then look the name up with
 * func_001CFF60. */
s32 func_001BD940(ScriptArg *args) {
    char *name = args[0].value.str;
    s32 id = GetInt(&args[1]);

    if (name == NULL) {
        return 0;
    }
    func_001340C0(D_00411E1C, name);
    D_00411E18 = id;
    D_00411E5C = func_001CFF60(D_00411E1C, &D_00411E60);
    if (D_00411E5C == 0) {
        return 0;
    }
    D_00411E64 = 0x18;
    return 1;
}
