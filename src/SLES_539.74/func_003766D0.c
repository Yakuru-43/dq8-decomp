// range: 0x3766D0 0x376740
#include "common.h"

typedef struct {
    /* 0x00 */ u8 unk0[0xD8];
    /* 0xD8 */ s8 ids[2];           /* negative: free slot */
    /* 0xDA */ char names[2][0x40];
} NameSlots;

extern void func_001340C0(char *dst, char *src);

void func_003766D0(NameSlots *slots, s32 id, char *name) {
    s32 found = -1;
    s32 i;

    for (i = 0; i < 2; i++) {
        if (slots->ids[i] < 0) {
            found = i;
            break;
        }
    }
    if (found < 0) {
        return;
    }
    if (name == NULL) {
        return;
    }
    slots->ids[found] = id;
    func_001340C0(slots->names[found], name);
}
