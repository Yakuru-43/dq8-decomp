// range: 0x157AF0 0x157B30
#include "common.h"

typedef struct {
    /* 00 */ u8 pad[0x20];
    /* 20 */ u16 enabled : 1;
    /* 20 */ u16 func : 3;
    /* 20 */ u16 ref : 8;
    /* 20 */ u16 rest : 4;
} Obj20;

/* Alpha test function and reference value (GS TEST layout). */
void func_00157AF0(Obj20 *obj, s32 func, s32 ref) {
    obj->func = func;
    obj->ref = ref;
}
