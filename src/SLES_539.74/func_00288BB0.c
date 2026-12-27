// range: 0x288BB0 0x288C10
#include "common.h"

typedef struct {
    u8 unk0[0x50];
} Part;

typedef struct {
    u8 unk0[0x120];
    Part defaultPart;
    u8 unk170[0xA4];
    s32 count;
    Part *parts;
} Owner;

static inline Part *GetPart(Owner *owner, s32 index) {
    if (owner->parts == NULL) {
        return NULL;
    }
    if (index >= 0 && index < owner->count) {
        return &owner->parts[index];
    }
    return NULL;
}

Part *func_00288BB0(Owner *owner, s32 index) {
    if (index < 0) {
        return &owner->defaultPart;
    }
    return GetPart(owner, index);
}
