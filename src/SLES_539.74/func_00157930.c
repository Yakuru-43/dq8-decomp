// range: 0x157930 0x157990
#include "common.h"

typedef struct {
    /* 0x00 */ u8 unk0[0x34];
    /* 0x34 */ u8 enabled : 1;
    /* 0x34 */ u8 rest : 7;
} Obj;

void func_00157930(Obj *obj, s32 mode) {
    switch (mode) {
    case 1:
        obj->enabled = 1;
        break;
    case 0:
    default:
        obj->enabled = 0;
        break;
    }
}
