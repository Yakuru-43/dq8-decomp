// range: 0x469190 0x4691C0
#include "common.h"

typedef struct {
    s32 unk0;
    s32 unk4;
} MenuEntry;

extern MenuEntry D_00479CA0[] __attribute__((section(".data")));
s32 func_004691C0(void);

MenuEntry *func_00469190(void) {
    return &D_00479CA0[func_004691C0()];
}
