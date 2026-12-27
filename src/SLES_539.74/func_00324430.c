// range: 0x324430 0x3244A0
#include "common.h"

typedef struct Slot {
    char data[52];
} Slot;

void func_00320EB0(Slot *, char *);                    /* extern */
extern char D_003ADD80[] __attribute__((section(".data")));
extern s32 D_003E11FC __attribute__((section(".sdata")));
extern s32 D_003E1200 __attribute__((section(".sdata")));
extern Slot D_00453340[4] __attribute__((section(".data")));

void func_00324430(void) {
    s32 i;

    for (i = 0; i < 4; i++) {
        func_00320EB0(&D_00453340[i], D_003ADD80);
    }
    D_003E11FC = -1;
    D_003E1200 = -1;
}
