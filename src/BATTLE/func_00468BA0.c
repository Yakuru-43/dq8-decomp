// range: 0x468BA0 0x468C10
#include "common.h"

typedef struct {
    s32 type;
    s32 *value;
} ScriptArg;

typedef struct {
    s32 id;
    s16 unk4;
    s16 count;
} BattleEntry;

typedef struct {
    u8 pad0[0x48];
    BattleEntry *entry;
} BattleWork;

extern BattleWork *D_0042186C __attribute__((section(".data")));

/* Script command: return the current entry's count and id. */
s32 func_00468BA0(ScriptArg *args, s32 argc) {
    s32 count;
    s32 id;

    if (D_0042186C != NULL) {
        BattleEntry *entry = D_0042186C->entry;

        count = entry->count;
        id = entry->id;
    } else {
        count = 0;
        id = -1;
    }
    if (args[0].type == 3) {
        args[0].value[1] = count;
    }
    if (argc >= 2 && args[1].type == 3) {
        args[1].value[1] = id;
    }
    return 1;
}
