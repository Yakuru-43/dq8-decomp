// range: 0x2D4F30 0x2D4FC0
#include "common.h"

typedef struct Entry {
    s32 unk0;
    s16 field_04;
    s16 field_06;
} Entry;

Entry *func_002D7660();

/* Reads the two values of an entry; a negative one reads as 0. */
s32 func_002D4F30(s32 arg0, s32 arg1, s32 *outA, s32 *outB) {
    Entry *entry;

    if (outA != NULL) {
        *outA = 0;
    }
    if (outB != NULL) {
        *outB = 0;
    }
    entry = func_002D7660();
    if (entry == NULL) {
        return 0;
    }
    if (outA != NULL) {
        s32 a = entry->field_04;
        if (a > -1) {
            *outA = a;
        }
    }
    if (outB != NULL) {
        s32 b = entry->field_06;
        if (b > -1) {
            *outB = b;
        }
    }
    return 1;
}
