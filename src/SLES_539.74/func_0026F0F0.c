// range: 0x26F0F0 0x26F180
#include "common.h"

typedef struct ScriptArg {
    s32 tag;
    s32 value;
} ScriptArg;

typedef struct Work {
    u8 unk0[0x34];
    void *unk34;
    void *unk38;
    s32 unk3C;
} Work;

extern char *func_00166760(ScriptArg *arg); /* string argument */
extern s32 func_001667C0(ScriptArg *arg);   /* integer argument */
extern void func_00276A00(void *, s32, s32 *);
extern void func_00276FE0(void *, s32, s32 *);

/* Script command: looks a value up and appends it at the running index. */
s32 func_0026F0F0(ScriptArg *args, s32 count, Work **context) {
    Work *work = *context;
    s32 result[4];

    if (work->unk34 != NULL && work->unk38 != NULL) {
        func_00166760(args);
        func_00276A00(work->unk38, func_001667C0(&args[1]), result);
        func_00276FE0(work->unk34, work->unk3C, result);
        work->unk3C++;
        return 1;
    }
    return 0;
}
