// range: 0x1C2650 0x1C26E0
#include "common.h"

typedef struct {
    s32 tag;
    union {
        s32 i;
        f32 f;
    } value;
} ScriptArg;

extern void *D_003E0664;

s32 func_0020B300(void *, s32);
void func_0020B400(void *, char *, s32);
s32 func_001CFF60(char *, s32);
s32 func_00209BF0(void *, s32, s32, s32);

/* Script command: look up the name that belongs to an id and hand what it finds to the work object. */
s32 func_001C2650(ScriptArg *args) {
    char name[0x80];
    s32 id;
    s32 file;

    if (args[0].tag == 1) {
        id = (s32)args[0].value.f;
    } else {
        id = args[0].value.i;
    }
    if (func_0020B300(D_003E0664, id) == 0) {
        return 0;
    }
    func_0020B400(D_003E0664, name, id);
    file = func_001CFF60(name, 0);
    if (file != 0) {
        return func_00209BF0(D_003E0664, id, file, 0);
    }
    return 0;
}
