// range: 0x188530 0x188580
#include "common.h"

typedef struct Owner {
    u8 pad0[0x6B50];
    s32 id;
    s32 (*callback)(struct Owner *owner, s32 id, s32 arg);
} Owner;

s32 func_00188530(Owner *owner, s32 arg) {
    if (owner->id >= 0) {
        if (owner->callback != NULL) {
            return owner->callback(owner, owner->id, arg);
        }
    }
    return 0;
}
