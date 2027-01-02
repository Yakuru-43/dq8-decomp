// range: 0x2563C0 0x256480
#include "common.h"

typedef struct {
    /* 0x00 */ s32 flag;
    /* 0x04 */ char **on_names;
    /* 0x08 */ s32 on_count;
    /* 0x0C */ char **off_names;
    /* 0x10 */ s32 off_count;
} FlagParts; /* size 0x14 */

extern FlagParts *D_003DFE50;

void *func_001814D0(void);
s32 func_00308160(void *flags, s32 flag);
void func_00256480(void *model, char **names, s32 count, s32 visible);

/* shows one of the two part lists of each of the 26 entries, by the state of its flag */
void func_002563C0(void *model) {
    void *flags;
    FlagParts *entry;
    s32 i;

    if (D_003DFE50 == 0) {
        return;
    }
    if (model == 0) {
        return;
    }
    flags = func_001814D0();
    entry = D_003DFE50;
    for (i = 0; i < 26; i++) {
        s32 on = 0;

        if (func_00308160(flags, entry->flag) != 0) {
            on = 1;
        }
        func_00256480(model, entry->on_names, entry->on_count, on);
        func_00256480(model, entry->off_names, entry->off_count, (u8)!on);
        entry++;
    }
}
