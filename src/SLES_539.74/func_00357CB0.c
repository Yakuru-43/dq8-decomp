// range: 0x357CB0 0x357D20
#include "common.h"

typedef struct {
    u8 pad0[0x40];
    void *slots;
} Resource;

typedef struct {
    u8 pad0[0x380];
    s32 slot;
    Resource *resource;
} Owner;

void func_001A45E0(Resource *resource, s32 slot);
void func_001A45F0(Resource *resource);
s32 func_001AD7D0(void *slots, s32 index, s32 state, s32 arg3, char *object);

void func_00357CB0(Owner *owner) {
    if (owner->resource == NULL) {
        return;
    }
    func_001A45F0(owner->resource);
    func_001AD7D0(owner->resource->slots, owner->slot, -1, -1, NULL);
    owner->slot = -1;
    func_001A45E0(owner->resource, owner->slot);
    owner->resource = NULL;
}
