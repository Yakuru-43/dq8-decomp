// range: 0x168040 0x168090
#include "common.h"

extern s8 D_003E0368;
extern void *func_0015F490(void);
extern void func_001431B0(void *obj, f32 ratio);

/* Passes on a ratio of 9/16 when the mode byte is 1, 3/4 otherwise. */
void func_00168040(void) {
    void *obj = func_0015F490();

    if (D_003E0368 == 1) {
        func_001431B0(obj, 0.5625f);
    } else {
        func_001431B0(obj, 0.75f);
    }
}
