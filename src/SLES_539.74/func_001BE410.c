// range: 0x1BE410 0x1BE460
#include "common.h"

typedef struct {
    /* 0x0 */ s32 isFloat;
    /* 0x4 */ union { s32 i; f32 f; } v;
} Val;

extern char *func_001814D0(void);
extern void func_002B1AD0(char *, s32);

s32 func_001BE410(Val *arg0) {
    s32 value;

    if (arg0->isFloat == 1) {
        value = (s32)arg0->v.f;
    } else {
        value = arg0->v.i;
    }
    func_002B1AD0(func_001814D0() + 0x5890, value);
    return 1;
}
