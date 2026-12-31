// range: 0x258C40 0x258CE0
#include "common.h"

typedef struct Target {
    u8 pad0[0x170];
    f32 unk170; /* 0x170 */
} Target;

typedef struct Entry {
    u8 pad0[0x10];
    s8 active;      /* 0x10 */
    Target *target; /* 0x14 */
    u8 pad18[0x18];
} Entry; /* 0x30 */

extern u8 D_003E0BC8;
extern Entry *D_003E0BCC;

f32 func_0013D340(s32, Entry *);
f32 func_00198120(f32);

void func_00258C40(s32 arg0) {
    Entry *entry = D_003E0BCC;
    s32 i;

    if (entry == NULL || D_003E0BC8 <= 0) {
        return;
    }
    for (i = 0; i < D_003E0BC8; i++, entry++) {
        if (entry->active > 0 && entry->target != NULL) {
            entry->target->unk170 = func_00198120(func_0013D340(arg0, entry));
        }
    }
}
