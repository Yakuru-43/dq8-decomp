// range: 0x205250 0x205300
#include "common.h"

extern s32 D_003A5180[][9];
extern char D_00415BC0[];

s32 func_002061F0();
void func_0036F4D0(s32, char *);
s32 func_0036F6D0(s32);
s32 func_00370500(void);

static inline s32 GetName(s32 id) {
    s32 name;

    name = func_0036F6D0(id);
    if (name != 0) {
        return name;
    }
    return D_003A5180[func_00370500()][id];
}

/* Text for an id, or without an id the given string copied to a shared buffer. */
s32 func_00205250(s32 arg0, s32 id) {
    if (func_002061F0() == 0) {
        return 0;
    }
    if (id != 0) {
        return GetName(id);
    }
    func_0036F4D0(arg0, D_00415BC0);
    return (s32)D_00415BC0;
}
