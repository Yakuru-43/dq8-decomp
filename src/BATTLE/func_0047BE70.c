// range: 0x47BE70 0x47BEA0
#include "common.h"

typedef struct {
    /* 0x00 */ u8 unk0[0x50];
    /* 0x50 */ s32 unk50;
} ScriptContext;

extern void *D_003E1B8C __attribute__((section(".sdata")));

s32 func_00472620(s32);
void func_0046BC20(void *, s32);

s32 func_0047BE70(void *arg0, void *arg1, ScriptContext *context) {
    func_0046BC20(D_003E1B8C, func_00472620(context->unk50));
    return 0;
}
