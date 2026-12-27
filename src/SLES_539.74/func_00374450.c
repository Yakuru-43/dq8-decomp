// range: 0x374450 0x3744C0
#include "common.h"

typedef struct {
    s16 size;
    char pad2[0x6];
    char data[1];
} Entry;

extern Entry *D_00458870[4];
extern s32 func_0015F450(void);
extern void func_00159810(s32, char *, s32);

void func_00374450(void) {
    s32 manager = func_0015F450();
    s32 i;

    for (i = 0; i < 4; i++) {
        if (D_00458870[i] != NULL) {
            func_00159810(manager, D_00458870[i]->data, D_00458870[i]->size);
        }
    }
}
