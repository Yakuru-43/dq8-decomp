// range: 0x001CFDA0 0x001CFE60
#include "common.h"

typedef struct {
    /* 0x0 */ s32 type;             /* 1 = float */
    /* 0x4 */ union { s32 i; f32 f; char *s; } value;
} ScriptArg;

extern s32 D_00411DF4 __attribute__((section(".data")));
extern char D_00411DF8[] __attribute__((section(".data")));
extern s32 D_00411E18 __attribute__((section(".data")));
extern s32 D_00411E64 __attribute__((section(".data")));

extern char *func_001340C0(char *dst, char *src);   /* strcpy */

static inline s32 GetInt(ScriptArg *arg) {
    return arg->type == 1 ? (s32)arg->value.f : arg->value.i;
}

/* Script command: store a number, a name and an optional third number
 * (100 by default), and request state 7. */
s32 func_001CFDA0(ScriptArg *args, s32 count) {
    D_00411DF4 = GetInt(&args[0]);
    func_001340C0(D_00411DF8, args[1].value.s);
    if (count > 2) {
        D_00411E18 = GetInt(&args[2]);
    } else {
        D_00411E18 = 100;
    }
    D_00411E64 = 7;
    return 1;
}
