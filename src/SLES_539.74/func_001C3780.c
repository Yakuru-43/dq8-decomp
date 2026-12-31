// range: 0x001C3780 0x001C3820
#include "common.h"

typedef struct {
    /* 0x0 */ s32 type;
    /* 0x4 */ union {
        s32 i;
        f32 f;
    } value;
} ScriptArg;

extern void *D_003E0664;
extern char D_003C4740[];
extern void DebugPrintf(const char *fmt, ...);
extern s32 func_0020B300(void *work, s32 id);
extern void func_0020B400(void *work, char *name, s32 id);
extern s32 func_001CFF60(char *name, s32 arg1);
extern s32 func_00209BF0(void *work, s32 id, s32 file, s32 arg3);

/* Script command: build the file name of an id, load the file and hand it to
 * func_00209BF0. */
s32 func_001C3780(ScriptArg *args) {
    char name[0x40];
    s32 id;
    s32 file;

    if (args->type == 1) {
        id = (s32)args->value.f;
    } else {
        id = args->value.i;
    }
    if (func_0020B300(D_003E0664, id) == 0) {
        return 0;
    }
    DebugPrintf(D_003C4740);
    func_0020B400(D_003E0664, name, id);
    file = func_001CFF60(name, 0);
    if (file != 0) {
        return func_00209BF0(D_003E0664, id, file, 0);
    }
    return 0;
}
