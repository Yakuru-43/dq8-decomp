// range: 0x0047A0B0 0x0047A110
#include "common.h"

typedef struct {
    /* 0x00 */ u8 pad0[0x50];
    /* 0x50 */ char *name;
} Args;

extern s32 func_00472620(char *);
extern void func_002BE1B0(void *, s32, s32);

s32 func_0047A0B0(void *self, s32 argc, Args *args) {
    s32 index;

    if (args->name != NULL) {
        index = func_00472620(args->name);
        if (index < 0) {
            return 1;
        }
        func_002BE1B0(self, index, 0);
        return 0;
    }
    return 1;
}
