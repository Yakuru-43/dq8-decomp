// range: 0x221F90 0x222000
#include "common.h"

typedef struct {
    u8 pad_0[0x159];
    u8 unk159;
    u8 pad_15A[0x11E8 - 0x15A];
    u8 unk11E8;
    u8 pad_11E9[0x1F28 - 0x11E9];
    s8 unk1F28;
    u8 pad_1F29[0x1F30 - 0x1F29];
    s32 unk1F30;
} Obj;

void func_002E4160(Obj *obj, s32 arg1);
void func_002F60F0(Obj *obj, s32 arg1);

void func_00221F90(Obj *obj, s32 arg1) {
    if (obj->unk1F28 == 0) {
        return;
    }
    obj->unk11E8 = arg1;
    func_002F60F0(obj, arg1);
    switch (obj->unk159) {
    case 9:
    case 1:
        func_002E4160(obj, obj->unk1F30);
        break;
    default:
        func_002E4160(obj, 0);
        break;
    }
}
