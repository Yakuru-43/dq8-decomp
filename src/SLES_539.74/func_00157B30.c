// range: 0x157B30 0x157B70
#include "common.h"

typedef struct {
    /* 00 */ u8 pad[0x20];
    /* 20 */ u16 enabled : 1;
    /* 20 */ u16 func : 3;
    /* 20 */ u16 ref : 8;
    /* 20 */ u16 rest : 4;
} Obj20;

/* Alpha test enable (GS TEST layout). */
void func_00157B30(Obj20 *obj, s32 on) {
    if (on) {
        obj->enabled = 1;
    } else {
        obj->enabled = 0;
    }
}
