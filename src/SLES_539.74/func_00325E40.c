// range: 0x325E40 0x325EF0
#include "common.h"

typedef struct {
    /* 0x00 */ u8 pad_00[0x54];
    /* 0x54 */ void *object;
} Body;

typedef struct {
    /* 0x00 */ u8 pad_00[8];
    /* 0x08 */ Body *body;
} Source;

typedef struct {
    /* 0x00 */ u8 pad_00[0x2C];
    /* 0x2C */ Source *source;
} Work;

typedef struct {
    /* 0x00 */ s32 argCount;
    /* 0x04 */ void *stack;
    /* 0x08 */ Work *work;
} Owner;

extern void func_00320F40(void *stack, f32 value);
extern f32 func_003210C0(void *stack, s32 index);
extern f32 func_00328020(void *object, f32 a, f32 b);

/* Script command: replaces its two float arguments by what the work's object makes of them. */
s32 func_00325E40(Owner *owner) {
    Work *work;
    void *object;
    f32 first;

    if (owner->argCount < 2) {
        func_00320F40(owner->stack, 0.0f);
        return -1;
    }
    work = owner->work;
    if (work == NULL) {
        work = NULL;
    }
    if (work == NULL) {
        return -1;
    }
    object = work->source->body->object;
    first = func_003210C0(owner->stack, 0);
    func_00320F40(owner->stack, func_00328020(object, first, func_003210C0(owner->stack, 1)));
    return 0;
}
