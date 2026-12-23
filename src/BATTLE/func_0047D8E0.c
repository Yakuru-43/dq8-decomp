// range: 0x47D8E0 0x47D900
#include "common.h"

typedef struct {
    u8 pad0[0x30];
    /* 0x30 */ f32 value;
} Args;

typedef struct {
    u8 pad0[0x22C];
    /* 0x22C */ f32 value;
} Work;

extern Work *D_003E1B8C __attribute__((section(".sdata")));

s32 func_0047D8E0(s32 arg0, s32 arg1, Args *args) {
    D_003E1B8C->value = args->value;
    return 0;
}
