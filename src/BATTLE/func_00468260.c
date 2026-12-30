// range: 0x468260 0x4682E0
#include "common.h"

typedef struct {
    /* 0x0 */ s32 isFloat;
    /* 0x4 */ union { s32 i; f32 f; } v;
} Tagged;

extern void func_00474D50(s32 arg0, s32 arg1, s32 arg2);

/* Script command: the first two arguments are passed on in swapped order. */
s32 func_00468260(Tagged *args) {
    s32 first;
    s32 second;
    s32 third;
    Tagged *p;

    first = (args[0].isFloat == 1) ? (s32)args[0].v.f : args[0].v.i;
    p = args + 1;
    if (p->isFloat == 1) {
        second = (s32)p->v.f;
    } else {
        second = p->v.i;
    }
    third = (args[2].isFloat == 1) ? (s32)args[2].v.f : args[2].v.i;
    func_00474D50(second, first, third);
    return 1;
}
