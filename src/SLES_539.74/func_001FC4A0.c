// range: 0x1FC4A0 0x1FC4E0
#include "common.h"

typedef struct SlotTable {
    /* 0x000 */ s32 count;
    /* 0x004 */ s32 active[48];
    /* 0x0C4 */ s32 initial[48];
    /* 0x184 */ s32 current[48];
    /* 0x244 */ s32 unk244[48];
    /* 0x304 */ s32 elapsed[48];
} SlotTable;

void func_001FC4A0(SlotTable *table, s32 index) {
    if (index < 0 || index >= table->count) {
        return;
    }
    table->active[index] = 0;
    table->current[index] = table->initial[index];
    table->elapsed[index] = 0;
}
