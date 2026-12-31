// range: 0x257910 0x257990
#include "common.h"

typedef struct Arg {
    s32 type;
    s32 value;
} Arg; /* 0x08 */

typedef struct Slot {
    u8 pad0[0x10];
    s16 count;   /* 0x10 */
    s32 entries; /* 0x14 */
    u8 pad18[8];
} Slot; /* 0x20 */

extern s32 D_003E0BD8;
extern s8 D_003E0BE0;
extern Slot *D_003E0BE8;
extern u8 D_003E0BEC;

char *func_00166760(Arg *);
s32 func_001667C0(Arg *);
s32 func_0019A150(char *);
Slot *func_00256B50(s32, s32);
s32 func_0014EA80(s32, s32);

s32 func_00257910(Arg *args) {
    char *name;
    s32 count;

    name = func_00166760(args++);
    count = func_001667C0(args);
    D_003E0BE8 = func_00256B50(func_0019A150(name), D_003E0BE0);
    D_003E0BEC = 0;
    if (D_003E0BE8 != NULL) {
        D_003E0BE8->count = count;
        D_003E0BE8->entries = func_0014EA80(count * 16, D_003E0BD8);
        return 1;
    }
    return 0;
}
