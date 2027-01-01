// range: 0x37AF90 0x37B030
#include "common.h"

typedef struct {
    char pad0[0xE0];
    s32 unkE0;
    char padE4[0x26C];
    s8 unk350;
} Unit;

extern char D_00421AD0[];

extern s32 func_001814D0(void);
extern s32 func_00181420(void);
extern s32 func_00202530(void);
extern s32 func_00205D30(s32 party, s32 index);
extern void func_002A2150(s32 arg0, char *arg1);
extern Unit *func_00359CF0(char *arg0, s32 id);
extern void func_002A1E80(s32 arg0, char *arg1, s32 arg2);

/* Sets up D_00421AD0 and resets the unit of every party member in it. */
void func_0037AF90(void) {
    s32 i;
    Unit *unit;

    func_002A2150(func_001814D0(), D_00421AD0);
    for (i = 0; i < func_00202530(); i++) {
        unit = func_00359CF0(D_00421AD0, func_00205D30(func_00181420(), i));
        unit->unk350 = 5;
        unit->unkE0 = 0;
    }
    func_002A1E80(func_001814D0(), D_00421AD0, 0);
}
