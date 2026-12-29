// range: 0x2AEB40 0x2AEBC0
#include "common.h"

typedef struct {
    s16 id;
    s16 field_2;
    s32 field_4;
} ItemEntry;

extern ItemEntry D_003A9250[]; /* ends with a negative id */

s32 func_0036F660(s32 id);
s32 func_0036F6A0(s32 id);

/* Looks up a message by id: ids from 0x2BA up must be listed in the table. */
s32 func_002AEB40(s32 id) {
    s32 i;
    s32 entry;

    if (id < 0) {
        return 0;
    }
    if (id < 0x2BA) {
        return func_0036F6A0(id);
    }
    for (i = 0;; i++) {
        entry = D_003A9250[i].id;
        if (entry >= 0) {
            if (entry == id) {
                return func_0036F660(id);
            }
        } else {
            return 0;
        }
    }
}
