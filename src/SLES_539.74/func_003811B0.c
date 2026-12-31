// range: 0x3811B0 0x381220
#include "common.h"

typedef struct Entry {
    s32 unk0;
    s16 state; /* 0x04 */
} Entry;

typedef struct Pool {
    s32 unk0;
    s32 count; /* 0x04 */
} Pool;

extern Pool D_00439560 __attribute__((section(".data")));
extern Entry *func_00361280(Pool *pool);

s32 func_003811B0(Entry **out) {
    *out = func_00361280(&D_00439560);
    if (*out == NULL) {
        return 1;
    }
    if (*out != NULL && (*out)->state < 0 && 0 < D_00439560.count) {
        return 2;
    }
    return 0;
}
