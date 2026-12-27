// range: 0x1C26F0 0x1C2760
#include "common.h"

typedef struct {
    s32 tag;
    union {
        s32 i;
        f32 f;
    } value;
} ScriptArg;

void func_0037B5A0(void *, s32);
void func_0037B510(void *);
extern char D_004121D0[];

s32 func_001C26F0(ScriptArg *args) {
    s32 value;

    if (args[0].tag == 1) {
        value = (s32)args[0].value.f;
    } else {
        value = args[0].value.i;
    }
    if (0 <= value) {
        func_0037B5A0(D_004121D0, value);
    } else {
        func_0037B510(D_004121D0);
    }
    return 1;
}
