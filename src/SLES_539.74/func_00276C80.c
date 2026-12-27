// range: 0x276C80 0x276CE0
#include "common.h"

typedef struct {
    u8 unk0[4];
    s32 id;
    u8 unk8[4];
    s32 sound;
    s32 state;
    s32 target;
} Work;

void *func_0015F490(void);
void func_001FC930(s32 sound, void *world, s32 id);

void func_00276C80(Work *work, s32 target) {
    if (target == work->target) {
        return;
    }
    work->target = target;
    if (work->sound == 0) {
        return;
    }
    func_001FC930(work->sound, func_0015F490(), work->id);
}
