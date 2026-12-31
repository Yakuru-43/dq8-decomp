// range: 0x19BA40 0x19BAD0
#include "common.h"

typedef struct ScriptArg {
    s32 type;
    s32 value;
} ScriptArg;

typedef struct Entry19BA40 {
    char name[0x20];
} Entry19BA40;

typedef struct Work19BA40 {
    u8 pad0[0x114];
    Entry19BA40 entries[4];         /* 0x114 */
} Work19BA40;

extern s32 func_001667C0(ScriptArg *arg);
extern char *func_00166760(ScriptArg *arg);
extern char *func_001340C0(char *dst, char *src);
extern Work19BA40 *D_003E0600;

static inline s32 IsValidIndex(s32 index) {
    if (index >= 0 && index < 4) {
        return 1;
    }
    return 0;
}

s32 func_0019BA40(ScriptArg *arg) {
    ScriptArg *cursor = arg;
    s32 index = func_001667C0(cursor++);
    char *name;

    if (!IsValidIndex(index)) {
        return 0;
    }
    name = func_00166760(cursor);
    if (name != NULL) {
        func_001340C0(D_003E0600->entries[index].name, name);
    }
    return 1;
}
