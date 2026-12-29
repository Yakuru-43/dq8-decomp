// range: 0x189F80 0x18A010
#include "common.h"

extern void *func_0016D5B0(char *arg0, s32 arg1);
extern s32 func_001DFA70(char *arg0);
extern void func_00288270(void *arg0, s32 arg1);
extern void func_00288260(void *arg0, f32 arg1);

/* Attach the shared object at 0x6968 to entry `id`, or detach it. */
void func_00189F80(char *arg0, s32 id, s32 on, f32 scale) {
    void *obj;
    s32 link;
    f32 value;

    obj = func_0016D5B0(arg0, id);
    if (obj != 0) {
        link = 0;
        value = 1.0f;
        if (on != 0) {
            link = func_001DFA70(arg0 + 0x6968);
            value = scale;
        }
        func_00288270(obj, link);
        func_00288260(obj, value);
    }
}
