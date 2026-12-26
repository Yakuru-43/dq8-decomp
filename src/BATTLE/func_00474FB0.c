// range: 0x00474FB0 0x00475010
#include "common.h"

typedef struct {
    /* 0x00 */ u8 pad0[0x4];
    /* 0x04 */ s32 handle;
} Task474FB0;

extern s32 func_0038A4E0(s32);
extern void func_0046EBA0(Task474FB0 *);

s32 func_00474FB0(void *self, Task474FB0 *task) {
    switch (func_0038A4E0(task->handle)) {
    case -2:
    case 0:
        func_0046EBA0(task);
        break;
    }
    return 0;
}
