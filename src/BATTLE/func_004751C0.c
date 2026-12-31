// range: 0x004751C0 0x00475240
#include "common.h"

typedef struct {
    /* 0x00 */ u8 pad0[0xC4];
    /* 0xC4 */ s16 id;
    /* 0xC6 */ s16 delay;
    /* 0xC8 */ u8 padC8[0x2C];
    /* 0xF4 */ f32 scale;
} Task4751C0;

extern void *D_003E1B9C;

extern void func_1A6450(void *, f32 *, s32);
extern void func_0046EBA0(Task4751C0 *);

/* Task step: once the delay has run out, apply the scale and free the task. */
s32 func_004751C0(void *self, Task4751C0 *task) {
    f32 scale[4];

    if (task->delay-- > 0) {
        return 1;
    }
    scale[0] = task->scale;
    scale[1] = task->scale;
    scale[2] = task->scale;
    scale[3] = 1.0f;
    func_1A6450(D_003E1B9C, scale, task->id);
    func_0046EBA0(task);
    return 0;
}
