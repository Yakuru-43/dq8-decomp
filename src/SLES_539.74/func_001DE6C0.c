// range: 0x1DE6C0 0x1DE720
#include "common.h"

void *func_0018D7D0(void *, s32);
void func_002F60F0(void *);

void func_001DE6C0(void *scene) {
    s32 i;

    for (i = 0; i < 9; i++) {
        void *obj = func_0018D7D0(scene, i);
        if (obj != NULL) {
            func_002F60F0(obj);
        }
    }
}
