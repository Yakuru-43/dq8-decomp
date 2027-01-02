// range: 0x1EBC40 0x1EBD00
#include "common.h"

typedef struct {
    s32 unk0;
    char *unk4[16];                 /* copied strings */
    s32 count;                      /* 0x44 */
    char *unk48[16];                /* copied strings */
} Work;

extern Work *D_003E0748;
extern s32 D_003E074C;              /* heap */
extern s32 D_003E0754;              /* strings in unk48 */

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

/* Script command: appends a copy of the string to unk48. */
s32 func_001EBC40(void *args, s32 argCount) {
    char *str;
    char *copy;

    if (D_003E0754 < D_003E0748->count && argCount > 0) {
        str = func_00166760(args);
        if (str == NULL) {
            return 0;
        }
        copy = func_0014E130(D_003E074C, BlockCount(func_001341D8(str) + 1));
        func_001340C0(copy, str);
        D_003E0748->unk48[D_003E0754] = copy;
        D_003E0754++;
        return 1;
    }
    return 0;
}
