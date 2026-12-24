// range: 0x2079D0 0x207A20
#include "common.h"

typedef struct {
    /* 0x00 */ char pad00[0x18];
    /* 0x18 */ s32 exp;
} ExpOwner;

s32 func_002079D0(ExpOwner *owner, s32 delta) {
    s64 exp = owner->exp + delta;

    if (exp < 0) {
        exp = 0;
    } else if (exp > 0xFFFFFF) {
        exp = 0xFFFFFF;
    }
    owner->exp = exp;
    return owner->exp;
}
