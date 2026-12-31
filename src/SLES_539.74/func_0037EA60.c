// range: 0x37EA60 0x37EB00
#include "common.h"

extern s32 func_00181420(void);
extern s32 func_00205CA0(s32 party, s32 index);
extern void func_0037CD20(s32 index, s32 on);

/* Turns on the entry whose party member is id, and turns off the others. */
void func_0037EA60(s32 id) {
    s32 i;
    s32 member;

    for (i = 0; i < 5; i++) {
        func_0037CD20(i, 0);
        member = func_00205CA0(func_00181420(), i);
        if (0 <= id && member == id) {
            func_0037CD20(i, 1);
        }
    }
    if (id == 4) {
        func_0037CD20(4, 1);
    }
}
