// range: 0x1F5BD0 0x1F5C50
#include "common.h"

extern "C" {

struct Object {
    u8 unk0[0x32];
    s16 active;
    u8 unk34[0x34];             /* vptr at 0x68 */
    virtual void unk8();
    virtual void unkC();
    virtual void unk10();
    virtual void unk14();
    virtual void unk18();
    virtual void unk1C();
    virtual void unk20();
    virtual void unk24();
    virtual void unk28();
};

struct Owner {
    u8 unk0[0x514];
    s32 count;
    Object **objects;
};

/* Calls the virtual at 0x28 on every active object of the owner. */
void func_001F5BD0(Owner *owner) {
    Object **objects = owner->objects;
    s32 count = owner->count;
    s32 i;

    for (i = 0; i < count; i++) {
        Object *obj = objects[i];
        if (obj != NULL && obj->active != 0) {
            obj->unk28();
        }
    }
}

}
