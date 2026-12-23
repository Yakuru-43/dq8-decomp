// range: 0x47AC60 0x47AC80
#include "common.h"

typedef struct {
    u8 pad0[0x10];
    /* 0x10 */ s32 value;
} Args;

typedef struct {
    u8 pad0[0x2E24];
    /* 0x2E24 */ s32 value;
} Work;

extern Work *D_003E1BD0 __attribute__((section(".sdata")));

s32 func_0047AC60(s32 arg0, s32 arg1, Args *args) {
    D_003E1BD0->value = args->value;
    return 0;
}
