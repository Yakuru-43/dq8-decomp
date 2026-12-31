// range: 0x214820 0x2148C0
#include "common.h"

extern "C" {

extern void *D_003E08EC;
extern s8 D_003E08F0;

s32 func_001FF920(void *);
void func_001FF910(void *, s32);
s32 func_0015F490(void);
void *func_001903D0(void *);
f32 func_001FF5E0(void *);
void func_00143160(s32, f32);
s32 *func_00201CA0(void);
void func_0017B630(void *);
void func_001488C0(s32);

/* Runs one pending update of the current object, then clears the request. */
void func_00214820(void) {
    if ((D_003E08F0 > 0) != false) {
        s32 task;

        func_001FF910(D_003E08EC, func_001FF920(D_003E08EC));
        task = func_0015F490();
        func_00143160(task, func_001FF5E0(func_001903D0(D_003E08EC)));
        if (*func_00201CA0() == 0x17) {
            func_0017B630(D_003E08EC);
        }
        func_001488C0(task);
    }
    D_003E08F0 = 0;
}

}
