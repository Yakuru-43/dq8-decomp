// range: 0x47BC80 0x47BD20
#include "common.h"

typedef struct Task47BC80 {
    /* 0x000 */ u8 kind;
    /* 0x001 */ u8 pad1[0xB7];
    /* 0x0B8 */ s32 step;
    /* 0x0BC */ s32 timer;
    /* 0x0C0 */ u8 padC0[4];
    /* 0x0C4 */ s16 stepCount;
    /* 0x0C6 */ s16 interval;
    /* 0x0C8 */ s16 owner;
    /* 0x0CA */ u8 padCA[0x56];
    /* 0x120 */ char *name;
} Task47BC80;

typedef struct Actor {
    /* 0x00 */ u8 pad0[0x4C];
    /* 0x4C */ s16 id;
} Actor;

typedef struct ScriptContext {
    /* 0x00 */ u8 pad0[0x10];
    /* 0x10 */ s32 stepCount;
    /* 0x14 */ s32 interval;
    /* 0x18 */ u8 pad18[0x38];
    /* 0x50 */ char *name;
} ScriptContext;

extern void *D_003E1BD0;
extern Task47BC80 *func_0046E850(void *);
extern void func_0046EDF0(Task47BC80 *);

/* Script command: start task 0x7D, which replays a named effect. */
s32 func_0047BC80(void *arg0, Actor *actor, ScriptContext *context) {
    Task47BC80 *task;

    if (context->name == NULL) {
        return 1;
    }
    if (actor == NULL) {
        return 1;
    }
    if ((task = func_0046E850(D_003E1BD0)) != NULL) {
        func_0046EDF0(task);
        task->kind = 0x7D;
        task->name = context->name;
        task->stepCount = context->stepCount;
        task->interval = context->interval;
        task->owner = actor->id;
        task->timer = 0;
        task->step = 0;
        return 0;
    }
    return 1;
}
