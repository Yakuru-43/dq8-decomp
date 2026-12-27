// range: 0x23F150 0x23F1E0
#include "common.h"

typedef struct Slot23EE10 {
    /* 0x00 */ s32 type;
    /* 0x04 */ union {
        s32 i;
        f32 f;
    } value;
} Slot23EE10;

typedef struct Work23EE10 {
    /* 0x00 */ char pad_00[8];
    /* 0x08 */ void *target;
} Work23EE10;

extern Work23EE10 *D_003E0B24;

extern void func_00151AB0(void *target, f32 *vec);

static inline f32 Slot_GetFloat(Slot23EE10 *slot) {
    if (slot->type == 0) {
        return (f32)slot->value.i;
    }
    return slot->value.f;
}

s32 func_0023F150(Slot23EE10 *slots) {
    f32 vec[4];
    Slot23EE10 *slot;
    void **target = &D_003E0B24->target;

    if (*target == NULL) {
        return 0;
    }
    vec[0] = Slot_GetFloat(slots);
    slot = slots + 1;
    vec[1] = slot->type == 0 ? (f32)slot->value.i : slot->value.f;
    vec[2] = Slot_GetFloat(slots + 2);
    vec[3] = 1.0f;
    func_00151AB0(*target, vec);
    return 1;
}
