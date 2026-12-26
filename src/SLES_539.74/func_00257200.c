// range: 0x257200 0x257230
#include "common.h"

typedef struct {
    /* 0x0 */ s32 id;
    /* 0x4 */ s32 key;
} SortEntry;

s32 func_00257200(SortEntry *a, SortEntry *b) {
    s32 kb = b->key;
    s32 ka = a->key;

    if (ka > kb) {
        return 1;
    } else if (ka < kb) {
        return -1;
    } else {
        return 0;
    }
}
