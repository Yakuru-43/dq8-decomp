// range: 0x1EA970 0x1EAA30
#include "common.h"

typedef struct {
    s32 unk0;
    char *unk4[16];                 /* copied strings */
    s32 unk44;
    char *unk48[16];                /* copied strings */
} Work;

extern Work *D_003E0748;
extern s32 D_003E074C;              /* heap */

extern char *func_00166760(void *arg);
extern u32 func_001341D8(char *str);                            /* strlen */
extern char *func_0014E130(s32 heap, s32 blocks);
extern char *func_001340C0(char *dst, char *src);               /* strcpy */

/* Number of 16-byte blocks that hold `size` bytes. */
static inline s32 BlockCount(u32 size) {
    if (size & 0xF) {
        return (size >> 4) + 1;
    }
    return size >> 4;
}

/* Script command: keeps a copy of the string in the first free slot of unk48. */
s32 func_001EA970(void *args) {
    Work *work;
    char *str;
    char **slot;
    char *copy;
    s32 i;

    str = func_00166760(args);
    if (str == NULL) {
        return 0;
    }
    work = D_003E0748;
    slot = NULL;
    for (i = 0; i < 16; i++) {
        if (work->unk48[i] == NULL) {
            slot = &work->unk48[i];
            break;
        }
    }
    if (slot == NULL) {
        return 0;
    }
    copy = func_0014E130(D_003E074C, BlockCount(func_001341D8(str) + 1));
    func_001340C0(copy, str);
    *slot = copy;
    return 1;
}
