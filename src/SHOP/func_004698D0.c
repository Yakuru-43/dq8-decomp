// range: 0x4698D0 0x469940
#include "common.h"

extern s32 func_0046DE00(void);
extern s16 *func_2B11F0(s32, s32);
extern s32 func_00469950(s16 *);
extern s16 func_00469940(s16 *);
extern void func_004698C0(s16);

/* Pass on the id of the item at `index`, or -1 when the slot is empty. */
void func_004698D0(s32 index) {
    s16 *item = func_2B11F0(func_0046DE00(), index);

    if (item != NULL && func_00469950(item)) {
        func_004698C0(func_00469940(item));
    } else {
        func_004698C0(-1);
    }
}
