// range: 0x47DE50 0x47DEA0
#include "common.h"

typedef struct {
    /* 0x00 */ u8 pad0[0x10];
    /* 0x10 */ s32 id;
} Args;

s32 func_0047DEA0(void *self);
void func_0018AAD0(void *self, s32 id, f32 rate);

s32 func_0047DE50(void *self, s32 argc, Args *args) {
    func_0047DEA0(self);
    func_0018AAD0(self, args->id, 1.0f);
    return 0;
}
