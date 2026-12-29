// range: 0x2D5F70 0x2D5FF0
#include "common.h"

typedef struct Entry {
    s16 id;
    s16 unk_02;
    s16 field_04;
    s16 field_06;
} Entry;

Entry *func_002D76E0(s32, s32, s32);
void func_002D5070(s32, s32, s16, s32);
void func_002D50F0(s32, s32, s16, s32);

void func_002D5F70(s32 arg0, s32 arg1, s32 index, s16 arg3, s16 arg4) {
    Entry *entry = func_002D76E0(arg0, arg1, index);

    if (entry != NULL) {
        entry->field_04 = arg3;
        entry->field_06 = arg4;
        return;
    }
    func_002D50F0(arg0, arg1, arg3, 0);
    func_002D5070(arg0, arg1, arg4, 0);
}
