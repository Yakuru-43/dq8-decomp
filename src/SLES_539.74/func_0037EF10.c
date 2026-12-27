// range: 0x37EF10 0x37EF80
#include "common.h"

typedef struct {
    /* 0x0 */ s32 id;               /* 0 ends the table */
    /* 0x4 */ s16 value;
    /* 0x6 */ s16 flag;
} FlagEntry;

extern FlagEntry D_003BE4D0[];
extern s32 func_001FFC10(s32);
extern void func_002D58C0(s32, s32, s32, s32);

void func_0037EF10(s32 obj) {
    FlagEntry *entry;

    if (obj == 0) {
        return;
    }
    for (entry = D_003BE4D0; entry->id != 0; entry++) {
        func_002D58C0(obj, entry->id, func_001FFC10(entry->flag), entry->value);
    }
}
