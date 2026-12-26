// range: 0x20B810 0x20B860
#include "common.h"

typedef struct {
    /* 0x0000 */ char pad0000[0x5F98];
    /* 0x5F98 */ s32 handle;
    /* 0x5F9C */ char pad5F9C[0x460];
    /* 0x63FC */ s32 current;
    /* 0x6400 */ f32 time;
    /* 0x6404 */ f32 duration;
} Work;

void func_00173F80(s32 handle, s32 id, s32 arg2, f32 time);

void func_0020B810(Work *work, s32 id, f32 time) {
    if (work->current == id) {
        return;
    }
    work->time = work->duration = time;
    func_00173F80(work->handle, id, 0, work->time);
    work->current = id;
}
