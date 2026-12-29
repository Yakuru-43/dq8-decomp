// range: 0x28B360 0x28B3E0
#include "common.h"

typedef struct {
    s32 type;
    s32 value;
} ScriptArg;

typedef struct {
    u8 pad0[0xC];
    s32 enabled; /* 0x0C */
} Entry;

typedef struct {
    u8 pad0[0x90];
    s32 count;   /* 0x90 */
    s32 *values; /* 0x94 */
} Manager;

extern Manager *D_003E0E10;

Entry *func_0028B3E0(ScriptArg *arg);
s32 func_001667C0(ScriptArg *arg);

static inline s32 GetValue(Manager *manager, s32 index) {
    if (index >= 0 && index < manager->count) {
        return manager->values[index];
    }
    return 0;
}

/* Script command: enables the entry named by the argument when the manager has a value for it. */
s32 func_0028B360(ScriptArg *args) {
    Entry *entry = func_0028B3E0(args);
    s32 value = GetValue(D_003E0E10, func_001667C0(args));

    if (entry != NULL && value != 0) {
        entry->enabled = 1;
        return 1;
    }
    return 0;
}
