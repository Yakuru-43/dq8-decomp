// range: 0x265190 0x2651F0
#include "common.h"

typedef struct Pair {
    s16 unk0;
    s16 id; /* 0x2 */
} Pair;

extern s32 D_0041FCF4 __attribute__((section(".data")));
extern Pair D_00420500[] __attribute__((section(".data")));
extern s8 D_00420600[] __attribute__((section(".data")));

Pair *func_00265190(s32 id, s32 kind) {
    Pair *pair = D_00420500;
    s8 *pairKind = D_00420600;
    s32 i;

    for (i = 0; i < D_0041FCF4; i++, pair++, pairKind++) {
        if (kind == *pairKind && pair->id == id) {
            return pair;
        }
    }
    return NULL;
}
