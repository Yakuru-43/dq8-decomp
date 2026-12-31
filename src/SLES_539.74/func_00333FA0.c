// range: 0x333FA0 0x334020
#include "common.h"

struct Target {
    u8 unk0[8];
    s16 field_08;
};

struct Pair {
    void *first;
    struct Target *second;
};

extern s32 func_0030D7A0(s32);
extern s32 func_0030D7B0(s32);
extern s32 func_00329600(s32);

void func_00333FA0(s32 unused, struct Pair *pair, s32 id) {
    s32 b;
    s32 a;
    void *first;
    struct Target *second;

    if (func_00329600(id) == 0) {
        return;
    }
    b = func_0030D7B0(id);
    a = func_0030D7A0(id);
    first = pair->first;
    second = pair->second;
    if (b != 0 && a != 0 && first != NULL && second != NULL) {
        second->field_08 = 0x14;
    }
}
