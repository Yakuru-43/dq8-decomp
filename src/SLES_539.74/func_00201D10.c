// range: 0x201D10 0x201DB0
#include "common.h"

extern s32 D_00415BB0 __attribute__((section(".data")));
extern s32 D_00415BB4 __attribute__((section(".data")));
extern s32 D_00415BB8 __attribute__((section(".data")));
extern u8 D_00415BBC __attribute__((section(".data")));

extern char *func_00181420(void);
extern char *func_00201DB0(char *);
extern s32 *func_002072F0(char *, s32);
extern void func_002074F0(s32 *, s32 *);

/* Undoes the pending move: swaps the item back down to its first slot. */
void func_00201D10(void) {
    s32 row = D_00415BB0;
    s32 i = D_00415BB4;
    s32 first = D_00415BB8;
    char *table = func_00201DB0(func_00181420());
    s32 *slots = func_002072F0(table, row);

    if (D_00415BBC == 1) {
        D_00415BBC = 0;
        while (i > first) {
            func_002074F0(&slots[i], &slots[i - 1]);
            i--;
        }
    }
}
