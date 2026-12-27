// range: 0x362570 0x3625E0
#include "common.h"

extern char *D_003E0BD0;
extern f32 D_003D42F0[];

s32 func_0019A250(void);
s32 func_003624C0(s32 id);

/* Rate from the table for this id's rank, 0 when there is no data. */
f32 func_00362570(s32 id) {
    if (D_003E0BD0 != NULL) {
        if (func_0019A250() == 0) {
            return 0.0f;
        }
        return D_003D42F0[func_003624C0(id)];
    }
    return 0.0f;
}
