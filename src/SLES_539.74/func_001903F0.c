// range: 0x1903F0 0x190440
#include "common.h"

typedef struct {
    char pad0[0x1A];
    s16 unk1A;
} Object;

void func_001903F0(Object *obj, s32 amount) {
    obj->unk1A += (s16)amount;
    if (obj->unk1A < 0) {
        obj->unk1A = 0;
    }
    if (obj->unk1A >= 2) {
        obj->unk1A = 1;
    }
}
