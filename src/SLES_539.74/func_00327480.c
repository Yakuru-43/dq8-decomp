// range: 0x327480 0x327510
#include "common.h"

typedef struct {
    char pad0[8];
    s32 unk8;
    s32 unkC;
} MotionRef;

typedef struct {
    char pad0[0x28];
    s32 unk28;
    MotionRef *unk2C;
} Motion;

typedef struct {
    s32 unk0;
    s32 unk4;
    Motion *unk8;
} Owner;

extern f32 func_003177D0(s32, s32, s32);
extern void func_00320F40(s32, f32);
extern s32 func_0013A900(f32 value);
extern void DebugPrintf2(char *, ...);
extern char D_003D20B8[];

static inline s32 GetUnk28(Motion *motion) {
    return motion->unk28;
}

static inline s32 GetUnkC(Motion *motion) {
    return motion->unk2C->unkC;
}

static inline s32 GetUnk8(Motion *motion) {
    return motion->unk2C->unk8;
}

/* Hands the motion's value to the part at +4 and prints it; -1 without a motion. */
s32 func_00327480(Owner *owner) {
    Motion *motion;
    s32 first;
    s32 second;
    s32 third;
    f32 value;

    motion = owner->unk8;
    motion = motion != NULL ? motion : NULL;
    if (motion == NULL) {
        return -1;
    }
    first = GetUnk28(motion);
    third = GetUnk8(motion);
    second = GetUnkC(motion);
    value = func_003177D0(first, second, third);
    func_00320F40(owner->unk4, value);
    DebugPrintf2(D_003D20B8, func_0013A900(value));
    return 0;
}
