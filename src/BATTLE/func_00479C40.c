// range: 0x479C40 0x479C50
#include "common.h"

typedef struct {
    char pad0[0x64];
    s32 base;
} SlotTable;

extern s32 func_361A70(SlotTable *, s32);

s32 func_00479C40(SlotTable *table, s32 index) {
    return func_361A70(table, table->base + index);
}
