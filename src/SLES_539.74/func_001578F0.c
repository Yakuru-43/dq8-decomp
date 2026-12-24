// range: 0x1578F0 0x157930
#include "common.h"

typedef struct {
    /* 0 */ u16 base : 9;
    /* 0 */ u16 rest : 7;
    /* 2 */ u8 unk2;
    /* 3 */ u8 mode : 4;
    /* 3 */ u8 rest3 : 4;
} Bits;

typedef struct {
    /* 00 */ u8 pad[0x30];
    /* 30 */ Bits bits;
} Obj;

void func_001578F0(Obj *obj, Bits *src) {
    obj->bits.base = src->base;
    obj->bits.mode = src->mode;
}
