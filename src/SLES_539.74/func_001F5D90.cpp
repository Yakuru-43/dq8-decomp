// range: 0x1F5D90 0x1F5E30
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
    virtual void unk1C(f32 step);
    virtual void unk20();
    virtual void unk24();
    virtual void unk28();
};

struct Owner {
    u8 unk0[0x50C];
    s32 count;
    Object **objects;
};

extern void func_001F8810(Object *obj);

/* Steps every active object of the owner's second list by one frame. */
void func_001F5D90(Owner *owner) {
    Object **objects = owner->objects;
    s32 count = owner->count;
    s32 i;

    for (i = 0; i < count; i++) {
        Object *obj = objects[i];
        if (obj != NULL && obj->active != 0) {
            func_001F8810(obj);
            obj->unk1C(1.0f);
            obj->unk28();
        }
    }
}

}
