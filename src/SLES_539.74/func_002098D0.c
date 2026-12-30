// range: 0x2098D0 0x209960
#include "common.h"

typedef struct {
    /* 0x0000 */ char pad0000[0x64DC];
    /* 0x64DC */ s32 ids[2];
    /* 0x64E4 */ s32 values[2];
    /* 0x64EC */ s32 handle;
    /* 0x64F0 */ char pad64F0[0x6C];
    /* 0x655C */ char work[4];
} Owner;

f32 func_00305DC0(s32);
void func_00305E40(s32, f32);
void func_00305A40(char *);
void func_001763D0(s32, s32, s32);

void func_002098D0(Owner *owner) {
    s32 i;

    func_00305E40(owner->handle, func_00305DC0(1));
    func_00305A40(owner->work);
    for (i = 0; i < 2; i++) {
        if (0 <= owner->ids[i]) {
            func_001763D0(i, owner->ids[i], owner->values[i]);
        }
    }
}
