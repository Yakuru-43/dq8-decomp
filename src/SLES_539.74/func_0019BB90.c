// range: 0x19BB90 0x19BC20
#include "common.h"

typedef struct ScriptArg {
    s32 type;
    s32 value;
} ScriptArg;

typedef struct Entry19BB90 {
    char name[0x20];
} Entry19BB90;

typedef struct Work19BB90 {
    s32 unk0;
    Entry19BB90 entries[4];         /* 0x4 */
} Work19BB90;

extern s32 func_001667C0(ScriptArg *arg);
extern char *func_00166760(ScriptArg *arg);
extern char *func_001340C0(char *dst, char *src);
extern Work19BB90 *D_003E0600;

static inline s32 IsValidIndex(s32 index) {
    if (index >= 0 && index < 4) {
        return 1;
    }
    return 0;
}

s32 func_0019BB90(ScriptArg *arg) {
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
