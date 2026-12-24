// range: 0x18C990 0x18C9D0
#include "common.h"

typedef struct Obj18C990 {
    u8 pad0[0x6B1C];
    s32 count;                      /* 0x6B1C */
    s32 ids[2];                     /* 0x6B20 */
} Obj18C990;

s32 func_0018C990(Obj18C990 *obj, s32 id) {
    s32 i;
    s32 count = obj->count;

    for (i = 0; i < count; i++) {
        if (obj->ids[i] == id) {
            return 1;
        }
    }
    return 0;
}
