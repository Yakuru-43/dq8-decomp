// range: 0x2BD9D0 0x2BDA60
#include "common.h"

extern void func_002C0250(void *owner, s32 index, void **out);
extern void func_002BDA60(void *obj, s32 value);
extern void func_00287D90(void *obj, s32 value);

/* Resets the first two objects of party slot `index`. */
void func_002BD9D0(void *owner, s32 index) {
    void *objs[4];
    s32 i;

    if (owner != NULL && index >= 0 && index < 4) {
        func_002C0250(owner, index, objs);
        for (i = 0; i < 2; i++) {
            if (objs[i] != NULL) {
                func_002BDA60(objs[i], 0);
                func_00287D90(objs[i], 0xF);
            }
        }
    }
}
