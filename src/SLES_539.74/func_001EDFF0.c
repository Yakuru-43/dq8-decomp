// range: 0x001EDFF0 0x001EE090
#include "common.h"

extern s32 D_003E0764;
extern s32 D_003E0770;
extern s32 D_003E0784;
s32 func_001EF2E0(void);
s32 func_001667C0(void *arg);
void *func_0014EA80(s32 size, s32 heap);
void *func_00100630(void *block, void *ctor, void *dtor, u32 size, u32 count);
void func_001F7840(s32, void *, s32);
s32 func_001EE090(s32);

/* Script command: allocate an array of 0xD0-byte entries and register it. */
s32 func_001EDFF0(void *arg) {
    s32 count;

    if (func_001EF2E0() != 0) {
        return 1;
    }
    count = func_001667C0(arg);
    if (count < 0) {
        return 0;
    }
    func_001F7840(D_003E0764,
                  func_00100630(func_0014EA80(count * 0xD0 + 0x10, D_003E0770), func_001EE090, NULL, 0xD0, count),
                  count);
    D_003E0784 = 0;
    return 1;
}
