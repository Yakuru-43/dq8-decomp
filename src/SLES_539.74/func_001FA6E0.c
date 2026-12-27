// range: 0x1FA6E0 0x1FA750
#include "common.h"

typedef struct EntryA {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} EntryA;

typedef struct EntryB {
    s32 unk0;
    s32 unk4;
} EntryB;

typedef struct Table {
    s32 countA;
    u8 unk4[0xC];
    EntryA a[32];
    s32 countB;
    EntryB b[32];
} Table;

void func_001FA6E0(Table *table) {
    s32 i;

    table->countA = 32;
    for (i = 0; i < table->countA; i++) {
        table->a[i].unk0 = 0;
        table->a[i].unk4 = 0;
        table->a[i].unk8 = 0;
    }
    table->countB = 32;
    for (i = 0; i < table->countB; i++) {
        table->b[i].unk0 = 0;
        table->b[i].unk4 = 0;
    }
}
