// range: 0x1F8CB0 0x1F8D50
#include "common.h"

extern "C" {

struct Owner;

struct Object {
    u8 unk0[0x34];
    Owner *owner;
    s32 unk38;
    u8 unk3C[0x2C];             /* vptr at 0x68 */
    virtual void unk8();
    virtual void unkC();
    virtual void unk10();
    virtual void unk14();
    virtual void unk18();
    virtual void unk1C(f32 step);
};

struct Node {
    Node *next;
    u8 unk4[0xC];
    Object *object;
};

struct Owner {
    u8 unk0[0x94];
    Node *nodes;
};

extern void func_001E96E0(Owner *owner);

/* Steps every object of the owner's list, lending it the owner for the call. */
void func_001F8CB0(Owner *owner, f32 step) {
    Node *node = owner->nodes;

    if (!(step <= 0.0f)) {
        func_001E96E0(owner);
        while (node != NULL) {
            Object *obj = node->object;
            obj->owner = owner;
            obj->unk38 = 0;
            obj->unk1C(step);
            obj->owner = NULL;
            obj->unk38 = 0;
            node = node->next;
        }
    }
}

}
