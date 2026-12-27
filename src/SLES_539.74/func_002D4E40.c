// range: 0x2D4E40 0x2D4EB0
#include "common.h"

typedef struct Params {
    s16 id;
    s16 unk_02;
    s16 field_04;
    s16 field_06;
} Params;

typedef struct Entry {
    char unk_00[8];
    s32 field_08;
    s32 field_0C;
    s32 field_10;
    s16 id;
    s16 field_16;
    s16 field_18;
} Entry;

Entry *func_002D76E0();
s32 func_0030A4B0(s32, s32 *, s32 *, s32);

void func_002D4E40(s32 arg0, s32 arg1, s32 arg2, Params params) {
    s16 field_04 = params.field_04;
    s16 field_06 = params.field_06;
    Entry *entry = func_002D76E0();

    if (entry != NULL) {
        entry->id = params.id;
        entry->field_16 = field_04;
        entry->field_18 = field_06;
        entry->field_10 = func_0030A4B0(entry->id, &entry->field_08, &entry->field_0C, -1);
    }
}
