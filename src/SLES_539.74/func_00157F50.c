// range: 0x157F50 0x157F90
#include "common.h"

typedef struct {
    /* 00 */ u8 pad[0x38];
    /* 38 */ s32 mode;
    /* 3C */ u8 pad3C[0x54];
    /* 90 */ u16 base : 9;
    /* 90 */ u16 rest : 7;
    /* 92 */ u8 unk92;
    /* 93 */ u8 modeBits : 4;
    /* 93 */ u8 rest93 : 4;
} Obj;

void func_00157F50(Obj *obj, s32 base, s32 arg2, s32 arg3, s32 mode) {
    obj->mode = mode;
    obj->base = base;
    obj->modeBits = mode;
}
