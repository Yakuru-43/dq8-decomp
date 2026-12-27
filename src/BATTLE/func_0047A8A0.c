// range: 0x0047A8A0 0x0047A910
#include "common.h"

typedef struct {
    /* 0x00 */ u8 pad0[0x10];
    /* 0x10 */ s32 motion;
    /* 0x14 */ u8 pad14[0x3C];
    /* 0x50 */ char *name;
} Args;

extern void *D_003E1BD0 __attribute__((section(".sdata")));
extern u8 D_421AD0[];

extern void *func_359CF0(void *, s32);
extern s32 func_00470D00(void *);
extern void *func_0046E090(void *, char *);
extern void func_1745A0(void *, s32, s32);

s32 func_0047A8A0(void *self, s32 argc, Args *args) {
    void *entry = func_359CF0(D_421AD0, 0);

    if (entry == NULL) {
        return 1;
    }
    if (func_00470D00(entry) == 0) {
        return 1;
    }
    if (args->name == NULL) {
        return 1;
    }
    func_1745A0(func_0046E090(D_003E1BD0, args->name), args->motion, 0);
    return 0;
}
