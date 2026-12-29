// range: 0x4689B0 0x468A30
#include "common.h"

typedef struct {
    s16 unk0;
    s16 id;
    s32 unk4;
} MenuEntry;

extern s32 D_003E1A34 __attribute__((section(".sdata")));

extern MenuEntry *func_00469190(void);
extern void func_00468A30(void);
extern s32 func_00469950(void);
extern void func_37DD00(s32 window, s16 id);
extern void func_37E100(void);

/* Open the current entry; a negative id goes through func_00468A30 instead. */
void func_004689B0(void) {
    s32 id = func_00469190()->id;

    if (0 <= id) {
        func_37DD00(func_00469950(), (s16)id);
    } else if (D_003E1A34 < 1) {
        func_00468A30();
        func_37E100();
    } else {
        func_00468A30();
    }
}
