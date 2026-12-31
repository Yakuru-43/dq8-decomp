// range: 0x1923B0 0x192460
#include "common.h"

s32 func_00256F50(M2C_UNK *set, char *name, s32 arg2, s32 arg3);
s32 func_00257430(M2C_UNK *set, s16 slot, s32 index, s32 arg3, s16 arg4, s32 arg5);
extern s8 D_003E05BC;
extern char *D_0040FFD0 __attribute__((section(".data")));
extern M2C_UNK D_004102A0 __attribute__((section(".data")));

char *func_001923B0(s32 *found) {
    s32 index;

    if (found != NULL) {
        *found = 0;
    }
    if (D_003E05BC == 0) {
        return NULL;
    }
    index = func_00256F50(&D_004102A0, D_0040FFD0 + 0x210, 0xF, 0);
    if (found != NULL) {
        *found = 0;
        if (0 <= index) {
            *found = 1;
        }
    }
    func_00257430(&D_004102A0, 5, index, 0xF, 0x66, 0);
    return D_0040FFD0 + 0x210;
}
