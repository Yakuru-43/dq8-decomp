// range: 0x207450 0x2074F0
#include "common.h"

extern s16 D_003A52A0[];

s32 func_00207240(s32 table, s32 index, s32 id);

/* Gives each of the four members their starting items; a list ends at 12 or at an id <= 0. */
void func_00207450(s32 table) {
    s32 next;
    s32 index;
    s32 i;

    if (table == 0) {
        return;
    }
    next = 0;
    index = 0;
    do {
        for (i = 0; i < 12; i++) {
            s32 id = D_003A52A0[next++];
            if (0 >= id) {
                break;
            }
            func_00207240(table, index, id);
        }
        index++;
    } while (index < 4);
}
