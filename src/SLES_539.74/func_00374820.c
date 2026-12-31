// range: 0x374820 0x3748C0
#include "common.h"

extern const s16 D_003AEE00[][2];
extern const s16 D_003AEE02[][2];

extern s32 func_0024D8B0(s32 id);
extern s32 func_003748C0(s32 id, s32 *first, s32 *second);

/* Reads the pair for id into first and second, by the kind of id; 0 when it has none. */
s32 func_00374820(s32 id, s32 *first, s32 *second) {
    s32 kind = func_0024D8B0(id);

    if (kind == 0) {
        *first = 0;
        *second = 0;
        return 0;
    }
    if (kind == 1) {
        return func_003748C0(id, first, second);
    }
    *first = D_003AEE00[kind][0];
    *second = D_003AEE02[kind][0];
    return 1;
}
