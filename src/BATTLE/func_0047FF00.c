// range: 0x0047FF00 0x0047FF60
#include "common.h"

typedef struct {
    /* 0x00 */ s16 unk0;
    /* 0x02 */ s16 id;
} Target;

typedef struct {
    /* 0x00 */ u8 pad0[8];
    /* 0x08 */ Target target;
    /* 0x0C */ u8 padC[0x1C];
    /* 0x28 */ s16 state;
} Args;

extern void func_00473BF0(void *, Target *, s32, s32, s32);

s32 func_0047FF00(void *self, Args *args) {
    switch (args->state) {
    case 1:
    case 2:
    case 3:
        func_00473BF0(self, &args->target, 10000, 9000, args->target.id);
        return 3;
    default:
        return 0;
    }
}
