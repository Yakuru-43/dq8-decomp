// range: 0x353050 0x3530B0
#include "common.h"

extern "C" {

extern char *func_0016D5B0(char *arg0, s32 arg1);
extern void func_001EA0A0(char *object, s32 arg1, s32 arg2);
extern s8 D_00453CA0 __attribute__((section(".data")));

inline bool IsActive(void) { return D_00453CA0 == 1; }

void func_00353050(char *arg0, s32 arg1) {
    char *object;

    if (arg0 != NULL && IsActive() != false) {
        object = func_0016D5B0(arg0, 0x20);
        if (object != NULL) {
            func_001EA0A0(object, arg1, 0);
        }
    }
}

}
