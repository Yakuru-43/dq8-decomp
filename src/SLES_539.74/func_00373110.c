// range: 0x373110 0x3731B0
#include "common.h"

typedef struct {
    s16 index;
    s16 unk2;
    s16 unk4;
    s64 unk8;
} Entry;

extern Entry D_00458940[4];
extern s8 D_003E14A8;

extern s32 func_00181420(void);
extern s32 func_00205050(s32 party, s32 index, s32 arg2);
extern s32 func_00204EB0(s32 party, s32 index, s32 arg2);
extern void *func_002061F0(s32 party, s32 index);
extern s64 func_00373100(void *arg0);

/* Fills the four entries of D_00458940 from the current values of each index. */
void func_00373110(void) {
    Entry *entry;
    s32 i;

    D_003E14A8 = 0;
    for (i = 0; i < 4; i++) {
        entry = &D_00458940[i];
        entry->index = i;
        entry->unk2 = func_00205050(func_00181420(), i, 1);
        entry->unk4 = func_00204EB0(func_00181420(), i, 1);
        entry->unk8 = func_00373100(func_002061F0(func_00181420(), i));
    }
}
