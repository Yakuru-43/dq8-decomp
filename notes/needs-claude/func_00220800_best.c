// range: 0x220800 0x220850
#include "common.h"

extern s32 D_003E09FC;
extern char D_003C81F0[];

void func_00286B30(s32 obj, char *name);
void func_00286BE0(s32 obj, char *name);

void func_00220800(s32 show) {
    if (D_003E09FC != 0) {
        if (show != 0) {
            func_00286BE0(D_003E09FC, D_003C81F0);
        } else {
            func_00286B30(D_003E09FC, D_003C81F0);
        }
    }
}
