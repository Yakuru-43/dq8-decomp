// range: 0x207720 0x207790
#include "common.h"

typedef struct StatObj {
    u8 pad0[0x30];
    s16 stats[7];
} StatObj;

s32 func_00207A90(StatObj *);
s32 func_00207AF0(StatObj *);

s32 func_00207720(StatObj *obj, s32 id) {
    if (id == 5) {
        return func_00207AF0(obj);
    }
    if (id == 6) {
        return func_00207A90(obj);
    }
    if (id >= 0 && id < 7) {
        return obj->stats[id];
    }
    return 0;
}
