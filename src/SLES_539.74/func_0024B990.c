// range: 0x24B990 0x24BA00
#include "common.h"

typedef struct {
    s8 bit0 : 1;
    s8 bit1 : 1;
} EntryFlags;

typedef struct {
    /* 0x000 */ u8 unk0[0x6D];
    /* 0x06D */ EntryFlags flags[0x180];
} FlagTable;

extern s32 func_00242D20(s32 id);

/* sets the second flag of the entry with this id */
void func_0024B990(FlagTable *table, s32 id, s32 on) {
    s32 index = func_00242D20(id);

    if (index >= 0 && index < 0x180) {
        table->flags[index].bit1 = on;
    }
}
