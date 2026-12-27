// range: 0x3704A0 0x370500
#include "common.h"

typedef struct Pair {
    s8 key;
    s8 value;
} Pair;

extern Pair D_003AED58[];
s32 func_0038ACE0(void);

/* Looks up the current key in a table ended by a negative key; 1 by default. */
s32 func_003704A0(void) {
    s32 key = func_0038ACE0();
    s32 value = 1;
    s32 i;

    for (i = 0; D_003AED58[i].key >= 0; i++) {
        if (key == D_003AED58[i].key) {
            value = D_003AED58[i].value;
        }
    }
    return value;
}
