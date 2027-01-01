// range: 0x203A30 0x203AE0
#include "common.h"

typedef struct Entry {
    s16 id;
    s16 unk2;
} Entry;

s32 func_00201DB0(s32);
s32 func_00206080(s32, s32);
void func_00206730(s32 table, s32 index, s32 *out);
Entry *func_002072F0(s32 table, s32 index);

/* Whether a value is among the five values of a member's entry. */
s32 func_00203A30(s32 arg0, s32 index, s32 value) {
    s32 values[5];
    s32 table;
    s32 i;

    if (func_00206080(arg0, index) == 0) {
        return 0;
    }
    table = func_00201DB0(arg0);
    if (func_002072F0(table, index) == NULL) {
        return 0;
    }
    func_00206730(table, index, values);
    for (i = 0; i < 5; i++) {
        if (value == values[i]) {
            return 1;
        }
    }
    return 0;
}
