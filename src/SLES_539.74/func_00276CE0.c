// range: 0x276CE0 0x276D30
#include "common.h"

typedef struct {
    u8 unk0[0xC];
    s32 sound;
    s32 state;
} Work;

void func_001FD7E0(s32, f32);
void *func_0015F490(void);

void func_00276CE0(Work *work, s32 state) {
    if (state != work->state) {
        work->state = state;
        if (work->sound != 0) {
            func_001FD7E0(work->sound, 1.0f);
            func_0015F490();
        }
    }
}
