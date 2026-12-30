// range: 0x0047AF00 0x0047AF80
#include "common.h"

typedef struct {
    /* 0x00 */ u8 pad0[0x64];
    /* 0x64 */ s32 unk64;
    /* 0x68 */ s32 count;
} BattleEntry;

typedef struct {
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ s32 count;
    /* 0x08 */ u8 pad8[0xC8];
} BattleParam;

extern u8 D_421AD0[];
extern BattleParam D_452500[];

extern BattleEntry *func_359CF0(void *, s32);
extern s32 func_0047AF80(BattleEntry *, s32 *);
extern void func_00470CF0(BattleParam *, s32);

/* Script command: copy the count of each of the four battle entries into its parameters. */
s32 func_0047AF00(void) {
    BattleEntry *entry;
    s32 i;

    for (i = 0; i < 4; i++) {
        entry = func_359CF0(D_421AD0, i);
        if (entry != NULL) {
            func_00470CF0(&D_452500[i], func_0047AF80(entry, NULL));
        }
    }
    return 0;
}
