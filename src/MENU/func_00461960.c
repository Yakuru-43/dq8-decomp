// range: 0x461960 0x4619D0
#include "common.h"

typedef struct {
    u128 q[6];
} Work;

extern s32 func_370500(void *obj);
extern void func_36F9E0(Work *work, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
extern void func_3766D0(void *obj, s32 arg1, Work *work);

/* Build the work block from arg2 and hand it to obj, only when obj is in state 2. */
void func_00461960(void *obj, s32 unused, s32 arg2) {
    Work work;

    if (func_370500(obj) == 2) {
        func_36F9E0(&work, arg2, 1, 1, 3);
        func_3766D0(obj, 0, &work);
    }
}
