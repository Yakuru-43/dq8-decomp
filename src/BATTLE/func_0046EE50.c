// range: 0x0046EE50 0x0046EEC0
#include "common.h"

typedef struct {
    /* 0x00 */ u8 pad0[0xC];
    /* 0x0C */ s16 id;
    /* 0x0E */ u8 padE[0x36];
    /* 0x44 */ s16 count;
    /* 0x46 */ u8 pad46[0x2];
    /* 0x48 */ u8 *frames; /* 0xA0 bytes each */
} Motion;

typedef struct {
    /* 0x00 */ u8 pad0[0x8];
    /* 0x08 */ Motion motion;
    /* 0x54 */ u8 pad54[0x72];
    /* 0xC6 */ s16 frame;
} Task46EE50;

extern void func_004753B0(void *, void *, Task46EE50 *);

void func_0046EE50(void *self, void *unused, Task46EE50 *task) {
    Motion *motion = &task->motion;

    if (motion->id == 0x8A || motion->id == 0x206) {
        if (motion->count < 2) {
            return;
        }
        func_004753B0(self, motion->frames + 0xA0, task);
        task->frame = 0;
    }
}
