// range: 0x465210 0x465270
#include "common.h"

typedef struct {
    void *unk0;
    void *unk4;
    u8 pad8[0x54];
    s32 unk5C;
    u8 pad60[0x18];
    s32 unk78;
    s32 unk7C;
    s32 unk80;
    s32 unk84;
    s32 unk88;
    s32 unk8C;
    s32 unk90;
    f32 unk94;
    f32 unk98;
} Unk465210;

/* Set up the object and rewind its counters. */
void func_00465210(Unk465210 *obj, void *arg1, void *arg2, s32 arg3, s32 steps, s32 arg5) {
    obj->unk0 = arg1;
    obj->unk4 = arg2;
    obj->unk8C = arg3;
    obj->unk90 = arg5;
    obj->unk88 = 1;
    obj->unk94 = 1.0f;
    obj->unk98 = 1.0f / (f32)steps;
    obj->unk5C = 0;
    obj->unk7C = 0;
    obj->unk80 = obj->unk78 - 1;
    obj->unk84 = obj->unk78 - 1;
}
