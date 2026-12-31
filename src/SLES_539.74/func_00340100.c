// range: 0x340100 0x340190
#include "common.h"

typedef struct {
    s32 type;
    s32 value;
} ScriptArg;

typedef struct {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
} Entry;

typedef struct {
    s16 unk0;
    s16 count;
    Entry *entries;
} Group;

extern s32 func_001667C0(ScriptArg *arg);
extern Group *D_003E12C8;
extern Entry *D_003E12CC;

/* Script command: appends an entry of four values to the current group. */
s32 func_00340100(ScriptArg *args) {
    D_003E12CC = &D_003E12C8->entries[D_003E12C8->count];
    D_003E12C8->count++;
    D_003E12CC->unk0 = func_001667C0(args++);
    D_003E12CC->unk2 = func_001667C0(args++);
    D_003E12CC->unk4 = func_001667C0(args++);
    D_003E12CC->unk6 = func_001667C0(args);
    return 1;
}
