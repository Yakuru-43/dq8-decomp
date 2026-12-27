// range: 0x221860 0x2218D0
#include "common.h"

typedef struct {
    u8 pad_0[0x1F18];
    s32 unk1F18;
    s32 unk1F1C;
    s32 unk1F20;
    s32 unk1F24;
} Obj;

void func_002E5300(Obj *obj, s32 arg1, s32 *values);

void func_00221860(Obj *obj, s32 arg1) {
    s32 buf[4];
    u8 *p;
    u32 n;

    p = (u8 *)buf;
    n = 16;
    if (p != 0) {
        do {
            *p++ = 0;
            n--;
        } while (n != 0);
    }
    buf[0] = obj->unk1F1C;
    buf[1] = obj->unk1F18;
    buf[2] = obj->unk1F24;
    buf[3] = obj->unk1F20;
    func_002E5300(obj, arg1, buf);
}
