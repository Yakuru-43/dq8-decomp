// range: 0x340190 0x340220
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
    s16 id;
    s16 count;
    s32 entries; /* address of an Entry array, 0 when there is no room */
} Group;

extern s32 func_001667C0(ScriptArg *arg);
extern s32 func_0014E920(s32, s32);
extern s32 D_003E12B4;
extern Group *D_003E12C8;
extern s32 D_004537A0 __attribute__((section(".data")));
extern Group *D_004537A4 __attribute__((section(".data")));

/* Script command: starts the next group, with room for the given number of entries. */
s32 func_00340190(ScriptArg *args) {
    s32 id;
    s32 max;

    id = func_001667C0(args++);
    max = func_001667C0(args);
    D_003E12C8 = &D_004537A4[D_004537A0++];
    D_003E12C8->id = id;
    D_003E12C8->entries = func_0014E920(max * sizeof(Entry), D_003E12B4);
    if (D_003E12C8->entries == 0) {
        return 0;
    }
    D_003E12C8->count = 0;
    return 1;
}
