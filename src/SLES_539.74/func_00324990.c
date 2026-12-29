// range: 0x324990 0x324A10
#include "common.h"

typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ void *unk8;
} Source;

typedef struct {
    /* 0x00 */ u8 unk0[0x28];
    /* 0x28 */ void *target;
    /* 0x2C */ Source *source;
    /* 0x30 */ void *unk30;
} Work;

typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ Work *work;
} Owner;

extern void *func_003180D0(void *target, void *arg1, Source *source);
extern s32 func_00319BC0(void *target, void *arg1, void *arg2, s8 kind);

static inline s32 AddNode(Work *work, s8 kind) {
    void *target = work->target;
    Source *source = work->source;
    void *item = work->unk30;
    void *node;

    if (item == NULL) {
        return -1;
    }
    node = func_003180D0(target, item, source);
    return func_00319BC0(target, node, work->source->unk8, kind);
}

/* Runs func_00319BC0 with kind 7 on the owner's work, -1 if it has none. */
s32 func_00324990(Owner *owner) {
    Work *work;

    work = owner->work;
    if (work == NULL) {
        work = NULL;
    }
    return work == NULL ? -1 : AddNode(work, 7);
}
