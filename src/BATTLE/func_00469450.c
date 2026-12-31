// range: 0x469450 0x4694C0
#include "common.h"

typedef struct {
    s32 type;
    f32 *value;
} ScriptArg;

typedef struct {
    u8 pad0[6];
    s16 unk6;
} BattleEntry;

typedef struct {
    s16 unk0;
    s16 unk2;
    u8 pad4[0x44];
    BattleEntry *entry;
} BattleUnit;

typedef struct {
    s32 unk0;
    void *unk4;
} BattleGlobal;

extern BattleUnit *D_0042186C __attribute__((section(".data")));
extern BattleGlobal *D_003E1BB0;

extern f32 func_2CD7A0(void *, s32, s32);

/* Script command: return a float looked up for the current unit and its entry. */
s32 func_00469450(ScriptArg *arg) {
    f32 value;

    if (D_0042186C == NULL) {
        return 0;
    }
    value = func_2CD7A0(D_003E1BB0->unk4, D_0042186C->unk2, D_0042186C->entry->unk6);
    if (arg->type == 3) {
        arg->value[1] = value;
    }
    return 1;
}
