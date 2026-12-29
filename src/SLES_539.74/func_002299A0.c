// range: 0x002299A0 0x00229A20
#include "common.h"

typedef struct {
    s32 unk_0;
    s32 field_4;
    u8 unk_8[8];
    f32 pos[3];
    u8 unk_1C[0x38];
    s32 field_54;
} Target;

typedef struct {
    Target *target;
    s32 count;
    s32 field_8;
    u8 unk_C[0x54];
    f32 pos[3];
} Follower;

extern void func_0021BCD0(s32 arg0, s32 arg1, s32 count, s32 arg3, f32 *pos);

static inline u8 IsActive(Follower *f) {
    u8 active = 0;

    if (f->target != NULL && f->count > 0) {
        active = 1;
    }
    return active;
}

/* Copies the position to the target and passes it on, when there is one. */
void func_002299A0(Follower *f) {
    if (IsActive(f) == 0) {
        return;
    }
    f->target->pos[0] = f->pos[0];
    f->target->pos[1] = f->pos[1];
    f->target->pos[2] = f->pos[2];
    func_0021BCD0(f->target->field_54, f->field_8, f->count, f->target->field_4, f->target->pos);
}
