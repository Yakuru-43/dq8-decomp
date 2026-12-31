// range: 0x0047DF00 0x0047DF70
#include "common.h"

typedef struct {
    /* 0x00 */ u8 pad0[0x10];
    /* 0x10 */ s32 id;
} Args;

extern u8 D_420C30[];
extern u8 D_4217B8[];

extern s32 func_162CA0(void);
extern void func_2903C0(void *, void *, s32, void *, s32, s32);

s32 func_0047DF00(void *self, s32 argc, Args *args) {
    if (func_162CA0() != 0) {
        return 2;
    }
    func_2903C0(D_420C30, self, args->id, D_4217B8, 0, 0);
    return 0;
}
