// range: 0x33FF00 0x33FF90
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
    s16 unk2;
    s16 count;
    Entry *entries;
} Group;

extern s32 func_001667C0(ScriptArg *arg);
extern Group *D_003E12D0;
extern Entry *D_003E12D4;

/* Script command: appends an entry of four values to the current group. */
s32 func_0033FF00(ScriptArg *args) {
    D_003E12D4 = &D_003E12D0->entries[D_003E12D0->count];
    D_003E12D0->count++;
    D_003E12D4->unk0 = func_001667C0(args++);
    D_003E12D4->unk2 = func_001667C0(args++);
    D_003E12D4->unk4 = func_001667C0(args++);
    D_003E12D4->unk6 = func_001667C0(args);
    return 1;
}
