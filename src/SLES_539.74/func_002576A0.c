// range: 0x2576A0 0x257740
#include "common.h"

typedef struct Arg {
    s32 type;
    s32 value;
} Arg; /* 0x08 */

typedef struct Slot {
    u8 pad0[0x18];
    s16 count;   /* 0x18 */
    s16 unk1A;   /* 0x1A */
    s32 entries; /* 0x1C */
} Slot; /* 0x20 */

extern s32 D_003E0BD8;
extern s8 D_003E0BE0;
extern Slot *D_003E0BE8;
extern u8 D_003E0BF0;

char *func_00166760(Arg *);
s32 func_001667C0(Arg *);
s32 func_0019A150(char *);
Slot *func_00256B50(s32, s32);
s32 func_0014EA80(s32, s32);

s32 func_002576A0(Arg *args) {
    char *name;
    s32 count;
    s32 value;

    name = func_00166760(args++);
    count = func_001667C0(args++);
    value = func_001667C0(args);
    D_003E0BE8 = func_00256B50(func_0019A150(name), D_003E0BE0);
    D_003E0BF0 = 0;
    if (D_003E0BE8 != NULL) {
        D_003E0BE8->count = count;
        D_003E0BE8->unk1A = value;
        D_003E0BE8->entries = func_0014EA80(count * 8, D_003E0BD8);
        return 1;
    }
    return 0;
}
