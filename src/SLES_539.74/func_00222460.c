// range: 0x222460 0x2224D0
#include "common.h"

typedef struct {
    u8 pad_0[0xF8];
    s32 unkF8;
} Obj;

extern const f32 D_003DF3B8 __attribute__((section(".sdata"))); /* 0.9f */
extern s8 D_003DFD58[] __attribute__((section(".sdata")));

void func_002224D0(Obj *obj, s32 arg1);
void func_002F5F80(Obj *obj, s32 arg1);
void func_002F5F70(Obj *obj, s32 arg1);
void func_002EEE50(Obj *obj, f32 arg1, f32 arg2);
s32 func_00370500(void);

void func_00222460(Obj *obj) {
    func_002224D0(obj, 0);
    func_002F5F80(obj, 0);
    func_002F5F70(obj, 0);
    func_002EEE50(obj, 0.5f, D_003DF3B8);
    obj->unkF8 = D_003DFD58[func_00370500()];
}
