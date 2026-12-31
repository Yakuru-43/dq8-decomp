// range: 0x00460ED0 0x00460F70
#include "common.h"

extern s32 func_181420(void);
extern s32 func_0045F0E0(s32);
extern s32 func_206C20(s32, s32, s32);
extern s32 func_24C7C0(s32, s32);

/* Counts the items of one owner that do not have flag 8. */
s32 func_00460ED0(s32 owner) {
    s32 count = 0;
    s32 table = func_0045F0E0(func_181420());
    s32 i;
    s32 item;

    for (i = 0; i < 0x18C; i++) {
        item = func_206C20(table, owner, i);
        if (item > 0) {
            if (func_24C7C0(item, 8) == 0) {
                count++;
            }
        }
    }
    return count;
}
