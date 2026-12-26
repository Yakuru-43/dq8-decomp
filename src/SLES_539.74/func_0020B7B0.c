// range: 0x20B7B0 0x20B810
#include "common.h"

typedef struct {
    /* 0x0000 */ char pad0000[0x5F98];
    /* 0x5F98 */ s32 handle;
    /* 0x5F9C */ char pad5F9C[0x460];
    /* 0x63FC */ s32 current;
    /* 0x6400 */ f32 time;
    /* 0x6404 */ f32 duration;
} Work;

void func_001742A0(s32 handle, s32 id, f32 time, s32 arg3);

void func_0020B7B0(Work *work, f32 time) {
    work->duration = time;
    if (work->current < 0) {
        return;
    }
    if (work->time != time) {
        work->time = time;
        func_001742A0(work->handle, work->current, work->time, 0);
    }
}
