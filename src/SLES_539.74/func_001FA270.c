// range: 0x1FA270 0x1FA300
#include "common.h"

typedef struct ScriptArg {
    s32 type;
    s32 value;
} ScriptArg;

typedef struct Entry {
    u8 pad0[0xC];
    s32 index;
} Entry;

typedef struct Handle {
    void *body;
    s32 unk4[7];
} Handle;

extern s32 D_003E07B0;

extern char *func_00166760(ScriptArg *arg);
extern Entry *func_0014CD80(s32 *model, char *name);
extern void func_0014CB70(Handle *out, s32 *model, s32 index);
extern s32 func_0014D590(Handle *handle);
extern void func_0014D570(Handle *handle, s32 flags);

/* Script command: set flag 1 on every named part of the current model. */
s32 func_001FA270(ScriptArg *args, s32 count) {
    s32 i;
    Entry *entry;
    Handle handle;

    for (i = 0; i < count; i++) {
        entry = func_0014CD80(&D_003E07B0, func_00166760(args++));
        if (entry != NULL) {
            func_0014CB70(&handle, &D_003E07B0, entry->index);
            func_0014D570(&handle, func_0014D590(&handle) | 1);
        }
    }
    return 1;
}
