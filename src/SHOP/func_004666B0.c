// range: 0x4666B0 0x4666D0
#include "common.h"

typedef struct {
    s32 unk0;
    s32 unk4;
} Item;

typedef struct {
    u8 pad0[0x10];
    /* 0x10 */ Item items[1];
} ItemTable;

M2C_UNK func_0045F820(s32);                          /* extern */

extern ItemTable *D_003E0A28;

void func_004666B0(s32 index) {
    func_0045F820(D_003E0A28->items[index].unk0);
}
