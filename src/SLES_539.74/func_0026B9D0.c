// range: 0x26B9D0 0x26BA60
#include "common.h"

typedef struct ScriptArg {
    s32 tag;
    s32 value;
} ScriptArg;

typedef struct UnkObj {
    u8 unk0[0x20];
    s32 unk20;
    s32 unk24;
} UnkObj;

extern char *func_00166760(ScriptArg *arg);                   /* string argument */
extern void func_0026AFB0(s32, s32, char *, s32, char *);

/* Script command: passes one name, and an optional second one, to the object. */
s32 func_0026B9D0(ScriptArg *args, s32 count, UnkObj **context) {
    UnkObj *obj = *context;
    char *name = func_00166760(args++);
    char *second;

    if (name != NULL) {
        second = NULL;
        if (count >= 2) {
            second = func_00166760(args);
        }
        func_0026AFB0(obj->unk24, obj->unk20, name, 0, second);
        return 1;
    }
    return 0;
}
