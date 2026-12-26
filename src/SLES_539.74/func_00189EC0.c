// range: 0x189EC0 0x189F00
#include "common.h"

typedef struct Obj189EC0 {
    u8 pad0[0x6968];
    u8 field_6968[0x78];
    s8 active;                      /* 0x69E0 */
    s8 mode;                        /* 0x69E1 */
    u8 pad69E2[0xE];
    u8 field_69F0[0x10];
    s32 field_6A00;
} Obj189EC0;

extern void func_001DED80(void *, void *, s32, s32, s32, s32);

void func_00189EC0(Obj189EC0 *obj) {
    if (obj->active == 0) {
        return;
    }
    func_001DED80(obj->field_6968, obj->field_69F0, obj->field_6A00, obj->mode, 0, 0);
}
