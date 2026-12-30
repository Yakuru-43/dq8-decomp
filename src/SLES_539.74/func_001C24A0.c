// range: 0x1C24A0 0x1C2530
#include "common.h"

typedef struct ScriptArg {
    s32 tag;
    union {
        s32 i;
        f32 f;
        struct ScriptArg *ref;
        char *s;
    } value;
} ScriptArg;

s32 func_001339E0(char *, char *, ...);
s32 func_0037B770(void *, char *, s32, s32, s32);
extern M2C_UNK D_004121D0 __attribute__((section(".data")));
extern char D_003C4720[];

/* Script command: format a name from the third argument, pass it on, return 2 in the first. */
s32 func_001C24A0(ScriptArg *args, s32 count) {
    char name[0x80];

    if (count != 3) {
        return 0;
    }
    func_001339E0(name, D_003C4720, args[2].value.s);
    func_0037B770(&D_004121D0, name, 2, 0, 0);
    switch (args[0].tag) {
    case 3:
        args[0].value.ref->value.i = 2;
        break;
    }
    return 1;
}
