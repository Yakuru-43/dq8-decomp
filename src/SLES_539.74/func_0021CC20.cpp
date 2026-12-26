// range: 0x21CC20 0x21CC80
#include "common.h"

typedef struct {
    s32 id;
    s32 next;
} Slot;

struct Obj {
    u8 unk0[0x50];
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void Update(s32 arg1, Slot *first, s32 *second);
    u8 unk54[0x54];
    s32 unkA8;
    u8 unkAC[0x14];
    s32 unkC0;
};

extern "C" void func_0021CC20(Obj *obj, s32 arg1, Slot *first, s32 *second) {
    obj->Update(arg1, first, second);
    first->id = obj->unkA8;
    *second = obj->unkC0;
    first->next = -1;
}
