// range: 0x00218270 0x002182E0
#include "common.h"

extern void func_00214C00(void *obj);
extern void func_00307690(s32 arg0);
extern void func_002211E0(void *obj, s32 arg1, s32 arg2, s32 arg3);

void func_00218270(void *obj, s32 event) {
    if (obj != NULL) {
        func_00214C00(obj);
    }
    switch (event) {
    case 10:
        func_00307690(3);
        func_002211E0(obj, 1, 0x17C, 0xFA);
        break;
    }
}
