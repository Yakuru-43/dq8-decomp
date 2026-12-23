// range: 0x47E200 0x47E240
#include "common.h"

typedef struct {
    u8 pad0[0x10];
    /* 0x10 */ s32 index;
    u8 pad14[0x1C];
    /* 0x30 */ f32 x;
    /* 0x34 */ f32 y;
    /* 0x38 */ f32 z;
} Args;

extern void func_18AB20(char *obj, s32 index, f32 x, f32 y, f32 z);

s32 func_0047E200(char *obj, s32 arg1, Args *args) {
    f32 index = args->index;

    func_18AB20(obj, index, args->x, args->y, args->z);
    return 0;
}
