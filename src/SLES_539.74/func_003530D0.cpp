// range: 0x3530D0 0x353170
#include "common.h"

extern "C" {

extern char *func_0016D5B0(void *arg0, s32 arg1);
extern s32 func_00288AB0(char *object);
extern f32 func_00288A90(char *object);
extern void func_00288AA0(char *object, f32 arg1);
extern void func_001EA0A0(char *object, s32 arg1, s32 arg2);
extern s8 D_00453CA0 __attribute__((section(".data")));

struct Owner {
    u8 pad0[0x44B0];
    s32 objectId;
};

inline bool IsActive(void) { return D_00453CA0 == 1; }

void func_003530D0(Owner *owner) {
    char *target;
    char *source;

    if (owner != NULL && IsActive() != false) {
        source = func_0016D5B0(owner, owner->objectId);
        target = func_0016D5B0(owner, 0x20);
        if (source != NULL && target != NULL) {
            func_001EA0A0(target, func_00288AB0(source), 0);
            func_00288AA0(target, func_00288A90(source));
        }
    }
}

}
