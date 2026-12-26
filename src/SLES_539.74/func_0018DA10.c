// range: 0x18DA10 0x18DA60
#include "common.h"

typedef struct {
    char pad0[0x5358];
    s32 unk5358;
    char pad535C[0x6B14 - 0x535C];
    f32 unk6B14;
    s32 unk6B18;
} Object;

/* float literal in the gp pool */
extern const f32 D_003DF3A0 __attribute__((section(".sdata")));

void func_0016C1A0(Object *obj);
void func_0018DA60(Object *obj);
void func_0018CB50(Object *obj);
void func_00188590(Object *obj);

void func_0018DA10(Object *obj) {
    func_0016C1A0(obj);
    func_0018DA60(obj);
    func_0018CB50(obj);
    obj->unk5358 = 0;
    obj->unk6B14 = D_003DF3A0;
    obj->unk6B18 = 0;
    func_00188590(obj);
}
