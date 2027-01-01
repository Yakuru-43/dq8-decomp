// range: 0x0017A6C0 0x0017A770
#include "common.h"

typedef struct IdList {
    s8 ids[3];
} IdList;

extern s8 D_003DFC30[3]; /* 0, 1, -1 */

void *func_00167A80(void);
void func_00162D30(void);
s32 func_00371630(void *, s8);

s32 func_0017A6C0(void) {
    s32 ready = 1;
    void *obj;
    s32 i;
    s32 id;
    IdList list;

    obj = func_00167A80();
    if (obj != NULL) {
        list = *(IdList *)D_003DFC30;
        for (i = 0; list.ids[i] >= 0; i++) {
            id = list.ids[i];
            if (func_00371630(obj, id) < 6) {
                ready = 0;
                break;
            }
        }
    }
    if (ready != 0) {
        func_00162D30();
    }
    return ready;
}
