// range: 0x361CE0 0x361D40
#include "common.h"

extern "C" {
void func_00117898(s32);
s32 TerminateThread(s32);
s32 DeleteThread(s32);

extern s32 D_003E0030;
extern s32 D_003E1408;
extern u32 D_003E140C;

static inline bool IsThreadRunning(void) { return !(0 < D_003E140C); }

/* Waits for the loader thread to finish, then deletes it. */
void func_00361CE0(void) {
    if (D_003E0030 > 0) {
        D_003E1408 = 0;
        while (IsThreadRunning()) {
            func_00117898(100);
        }
        TerminateThread(D_003E0030);
        DeleteThread(D_003E0030);
        D_003E0030 = -1;
    }
}
}
