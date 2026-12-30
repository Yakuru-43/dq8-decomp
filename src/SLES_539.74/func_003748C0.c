// range: 0x3748C0 0x374950
#include "common.h"

extern const s16 D_003AEDC0[][2];
extern const s16 D_003AEDC2[][2];

extern s32 func_0024D8B0(s32 id);
extern s32 func_0024D840(s32 id);

/* Reads the pair for id into first and second; returns 0 when id has none. */
s32 func_003748C0(s32 id, s32 *first, s32 *second) {
    s32 index;
    s32 a;
    s32 b;

    if (func_0024D8B0(id) != 1) {
        return 0;
    }
    index = func_0024D840(id);
    a = D_003AEDC0[index][0];
    b = D_003AEDC2[index][0];
    *first = a;
    *second = b;
    return 1;
}
