// range: 0x4752B0 0x475360
#include "common.h"

typedef struct {
    /* 0x000 */ u8 pad0[0xBC];
    /* 0x0BC */ s32 duration;
    /* 0x0C0 */ u8 padC0[0x4];
    /* 0x0C4 */ s16 delay;
    /* 0x0C6 */ u8 padC6[0x2E];
    /* 0x0F4 */ f32 value;
    /* 0x0F8 */ f32 step;
    /* 0x0FC */ f32 endValue;
    /* 0x100 */ u8 pad100[0x38];
    /* 0x138 */ void *target;
} Task4752B0;

extern char D_004848F0[];
extern f32 func_00475380(void *);
extern s32 func_13A900(f32 value);
extern void func_00467570(char *format, s32 value);
extern void func_00475360(void *, f32);
extern void func_149890(void *, f32);
extern void func_0046EBA0(Task4752B0 *);

s32 func_004752B0(void *self, Task4752B0 *task) {
    if (task->delay > 0) {
        task->delay--;
        return 0;
    }
    func_00467570(D_004848F0, func_13A900(func_00475380(task->target)));
    task->value += task->step;
    func_00475360(task->target, task->value);
    if (task->duration > 0) {
        task->duration--;
        return 0;
    }
    func_149890(task->target, task->endValue);
    func_0046EBA0(task);
    return 0;
}
