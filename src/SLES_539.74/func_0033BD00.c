// range: 0x33BD00 0x33BD80
#include "common.h"

struct Part {
    u8 pad0[0x32];
    s16 unk32;
    u8 pad34[0x10];
    s32 unk44;
};

extern char D_003D2C20[] __attribute__((section(".data")));

extern s32 func_001814D0(void);
extern struct Part *func_001897E0(s32 arg0, char *name, s32 arg2);
extern s32 func_003084D0(s32 arg0, s32 arg1);

void func_0033BD00(s32 arg0) {
    s32 hidden = 0;
    struct Part *part;

    if (func_003084D0(func_001814D0(), 0x2B) == 0) {
        hidden = 1;
    }
    part = func_001897E0(arg0, D_003D2C20, 6);
    if (part != NULL) {
        if (hidden != 0) {
            part->unk32 = 0;
            part->unk44 = 0;
        } else {
            part->unk32 = 1;
            part->unk44 = 1;
        }
    }
}
