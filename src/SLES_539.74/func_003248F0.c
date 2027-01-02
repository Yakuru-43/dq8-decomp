// range: 0x003248F0 0x00324990
#include "common.h"

typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
} Source;

typedef struct {
    /* 0x00 */ u8 unk0[0x28];
    /* 0x28 */ void *target;
    /* 0x2C */ Source *source;
    /* 0x30 */ void *item;
} Work;

typedef struct {
    /* 0x00 */ s32 argCount;
    /* 0x04 */ char *args;
    /* 0x08 */ Work *work;
} Owner;

extern f32 func_003210C0(char *args, s32 index);
extern void *func_00318090(void *target, void *item, Source *source);
extern s32 func_00319A90(void *target, void *node, s32 arg2, f32 value);

/* Script command: runs func_00319A90 with the first argument (a float) on the owner's work, -1 if it has none. */
s32 func_003248F0(Owner *owner) {
    f32 value;
    void *target;
    Work *work;
    Source *source;
    void *item;
    void *node;
    s32 unk8;

    if (owner->argCount <= 0) {
        return -1;
    }
    work = owner->work;
    if (work == NULL) {
        work = NULL;
    }
    if (work == NULL) {
        return -1;
    }
    value = func_003210C0(owner->args, 0);
    target = work->target;
    source = work->source;
    item = work->item;
    unk8 = source->unk8;
    if (item != NULL) {
        node = func_00318090(target, item, source);
        return func_00319A90(target, node, unk8, value);
    }
    return -1;
}
