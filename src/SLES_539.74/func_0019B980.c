// range: 0x19B980 0x19BA40
#include "common.h"

typedef struct ScriptArg {
    s32 type;
    s32 value;
} ScriptArg;

typedef struct Entry19B980 {
    char name[0x20];
} Entry19B980;

typedef struct Work19B980 {
    u8 pad0[0x194];
    Entry19B980 entries[4];         /* 0x194 */
    f32 angles[4];                  /* 0x214 */
} Work19B980;

extern s32 func_001667C0(ScriptArg *arg);
extern char *func_00166760(ScriptArg *arg);
extern f32 func_00166780(ScriptArg *arg);
extern char *func_001340C0(char *dst, char *src);
extern Work19B980 *D_003E0600;
extern f32 D_003DF4B4;              /* pi */

static inline s32 IsValidIndex(s32 index) {
    if (index >= 0 && index < 4) {
        return 1;
    }
    return 0;
}

s32 func_0019B980(ScriptArg *arg) {
    ScriptArg *cursor = arg;
    s32 index = func_001667C0(cursor++);
    char *name;

    if (!IsValidIndex(index)) {
        return 0;
    }
    name = func_00166760(cursor++);
    if (name != NULL) {
        func_001340C0(D_003E0600->entries[index].name, name);
    }
    D_003E0600->angles[index] = D_003DF4B4 * func_00166780(cursor) / 180.0f;
    return 1;
}
