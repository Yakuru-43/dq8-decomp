// range: 0x325400 0x3254B0
#include "common.h"

typedef struct {
    /* 0x00 */ u8 pad_00[8];
    /* 0x08 */ s32 unk8;
} Source;

typedef struct {
    /* 0x00 */ u8 pad_00[0x28];
    /* 0x28 */ void *target;
    /* 0x2C */ Source *source;
    /* 0x30 */ void *item;
} Work;

typedef struct {
    /* 0x00 */ s32 argCount;
    /* 0x04 */ char *args;
    /* 0x08 */ Work *work;
} Owner;

extern void *func_003180F0(void *target, void *item, Source *source);
extern void *func_00329830(void *node);
extern void func_00327740(f32 *scale, f32 *ratio);
extern s32 func_0031B180(void *target, void *node, s32 arg2, f32 scale, f32 ratio);

/* Script command: runs func_0031B180 with the default factors on the owner's work, -1 if it has none. */
s32 func_00325400(Owner *owner) {
    f32 scale;
    f32 ratio;
    void *target;
    Work *work;
    Source *source;
    void *item;
    void *node;
    s32 unk8;

    work = owner->work;
    if (work == NULL) {
        work = NULL;
    }
    if (work == NULL) {
        return -1;
    }
    target = work->target;
    source = work->source;
    item = work->item;
    unk8 = source->unk8;
    if (item != NULL) {
        node = func_003180F0(target, item, source);
        func_00329830(node);
        scale = 1.0f;
        ratio = 0.5f;
        func_00327740(&scale, &ratio);
        return func_0031B180(target, node, unk8, scale, ratio);
    }
    return -1;
}
