// range: 0x363C50 0x363CA0
#include "common.h"

typedef struct {
    u8 pad0[0x539];
    /* 0x539 */ s8 count;
} Work;

typedef struct {
    char *tag[2];
} TagPair;

void func_00363CF0(char **cursor, char **out, s32 mode, TagPair *tags);

extern char *D_003E0040[2];

s32 func_00363C50(char **cursor, char **out, Work *work) {
    s32 mode = 1;
    TagPair tags;

    if (work->count > 1) {
        mode = 0;
    }
    tags = *(TagPair *)D_003E0040;
    func_00363CF0(cursor, out, mode, &tags);
    return 0;
}
