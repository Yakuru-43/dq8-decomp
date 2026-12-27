// range: 0x24BA60 0x24BAD0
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

/* sets the first flag of the entry with this id */
void func_0024BA60(FlagTable *table, s32 id, s32 on) {
    s32 index = func_00242D20(id);

    if (index >= 0 && index < 0x180) {
        table->flags[index].bit0 = on;
    }
}
