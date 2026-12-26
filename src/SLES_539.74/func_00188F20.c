// range: 0x188F20 0x188F90
#include "common.h"

typedef struct {
    u8 pad0[0x4D60];
    u8 unk4D60[1];              /* 0x4D60 */
} Work;

extern s32 func_0016DE50(Work *work, void **list, s32 max);  /* fills list, returns the count */
extern void func_001F5350(void *obj);
extern void func_0019B560(void *arg);

void func_00188F20(Work *work) {
    void *list[28];
    s32 count;
    s32 i;

    count = func_0016DE50(work, list, 28);
    for (i = 0; i < count; i++) {
        func_001F5350(list[i]);
    }
    func_0019B560(work->unk4D60);
}
